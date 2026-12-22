import struct, sys, zlib
d = open(sys.argv[1], 'rb').read()
assert d[:4] == b'SCE\0', d[:4]
# SCE header (vita-toolchain sce_header): magic,version,sdk_type,header_type,metadata_off,header_len(u64),data_len(u64)
# self header follows at 0x20: self_header (u64 fields)
(magic, ver, sdk, htype, meta_off, hlen, dlen) = struct.unpack_from('<IIHHIQQ', d, 0)
sh = struct.unpack_from('<10Q', d, 0x20)  # file_len, field8, self_off, appinfo_off, elf_off, phdr_off, shdr_off, secinfo_off, sceversion_off, controlinfo_off
_, _, _, appinfo_off, elf_off, phdr_off, shdr_off, secinfo_off, *_ = sh
ehdr = d[elf_off:elf_off+52]
e_phnum = struct.unpack_from('<H', ehdr, 44)[0]
phdrs = [list(struct.unpack_from('<8I', d, phdr_off + 32*i)) for i in range(e_phnum)]
segs = [struct.unpack_from('<QQQQ', d, secinfo_off + 32*i) for i in range(e_phnum)]  # offset,length,compression,encryption
out = bytearray(ehdr)
# lay out: ehdr, phdrs, then segment data at original p_offset if possible
total = max(p[1] + p[4] for p in phdrs) + 0x1000
out = bytearray(total)
out[0:52] = ehdr
for i, p in enumerate(phdrs):
    off, length, comp, enc = segs[i]
    raw = d[off:off+length]
    if comp == 2:
        raw = zlib.decompress(raw)
    p_offset, p_filesz = p[1], p[4]
    out[p_offset:p_offset+len(raw)] = raw
    print('seg %d type %x vaddr %08x filesz %x memsz %x comp %d enc %d -> %d bytes' % (i, p[0], p[2], p[4], p[5], comp, enc, len(raw)))
e_phoff = struct.unpack_from('<I', ehdr, 28)[0]
for i, p in enumerate(phdrs):
    struct.pack_into('<8I', out, e_phoff + 32*i, *p)
# no section headers
struct.pack_into('<IHH', out, 32, 0, 0, 0)  # e_shoff=0? (offset 32 is e_shoff)
struct.pack_into('<HHH', out, 46, 40, 0, 0)  # e_shentsize, e_shnum=0, e_shstrndx=0
open(sys.argv[2], 'wb').write(out)
