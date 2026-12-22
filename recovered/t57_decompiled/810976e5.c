typedef struct ustruct_28 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[68];
    unsigned int field_54;
    struct ustruct_29 *field_58;
} ustruct_28;

typedef struct ustruct_29 {
    char padding_0[12];
    unsigned int field_c;
    char padding_10[68];
    unsigned int field_54;
    struct ustruct_29 *field_58;
} ustruct_29;

extern ustruct_28 *g_810afe84;

unsigned int sub_810976e5(unsigned int a0, int a1, int a2, unsigned int a3)
{
    unsigned int v2;  // lr
    unsigned int v3;  // r0
    unsigned int v0;  // [bp-0x8]
    unsigned int v1;  // [bp-0x4]

    switch (a1)
    {
    case 0:
        return "Success";
    case 1:
        return "Not owner";
    case 2:
        return "No such file or directory";
    case 3:
        return "No such process";
    case 4:
        return "Interrupted system call";
    case 5:
        return "I/O error";
    case 6:
        return "No such device or address";
    case 7:
        return "Arg list too long";
    case 8:
        return "Exec format error";
    case 9:
        return "Bad file number";
    case 10:
        return "No children";
    case 11:
        return "No more processes";
    case 12:
        return "Not enough space";
    case 13:
        return "Permission denied";
    case 14:
        return "Bad address";
    case 15:
        return "Block device required";
    case 16:
        return "Device or resource busy";
    case 17:
        return "File exists";
    case 18:
        return "Cross-device link";
    case 19:
        return "No such device";
    case 20:
        return "Not a directory";
    case 21:
        return "Is a directory";
    case 22:
        return "Invalid argument";
    case 23:
        return "Too many open files in system";
    case 24:
        return "File descriptor value too large";
    case 25:
        return "Not a character device";
    case 26:
        return "Text file busy";
    case 27:
        return "File too large";
    case 28:
        return "No space left on device";
    case 29:
        return "Illegal seek";
    case 30:
        return "Read-only file system";
    case 31:
        return "Too many links";
    case 32:
        return "Broken pipe";
    case 33:
        return "Mathematics argument out of domain of function";
    case 34:
        return "Result too large";
    case 35:
        return "No message of desired type";
    case 36:
        return "Identifier removed";
    case 45:
        return "Deadlock";
    case 46:
        return "No lock";
    case 60:
        return "Not a stream";
    case 61:
        return "No data";
    case 62:
        return "Stream ioctl timeout";
    case 63:
        return "No stream resources";
    case 66:
        return "Resource is remote";
    case 67:
        return "Virtual circuit is gone";
    case 71:
        return "Protocol error";
    case 74:
        return "Multihop attempted";
    case 77:
        return "Bad message";
    case 88:
        return "Function not implemented";
    case 90:
        return "Directory not empty";
    case 91:
        return "File or path name too long";
    case 92:
        return "Too many symbolic links";
    case 95:
        return "Operation not supported on socket";
    case 104:
        return "Connection reset by peer";
    case 105:
        return "No buffer space available";
    case 106:
        return "Address family not supported by protocol family";
    case 107:
        return "Protocol wrong type for socket";
    case 108:
        return "Socket operation on non-socket";
    case 109:
        return "Protocol not available";
    case 110:
        return "Can't send after socket shutdown";
    case 111:
        return "Connection refused";
    case 112:
        return "Address already in use";
    case 113:
        return "Software caused connection abort";
    case 114:
        return "Network is unreachable";
    case 115:
        return "Network interface is not configured";
    case 116:
        return "Connection timed out";
    case 117:
        return "Host is down";
    case 118:
        return "Host is unreachable";
    case 119:
        return "Connection already in progress";
    case 120:
        return "Socket already connected";
    case 121:
        return "Destination address required";
    case 122:
        return "Message too long";
    case 123:
        return "Unknown protocol";
    case 124:
        return "Socket type not supported";
    case 125:
        return "Address not available";
    case 126:
        return "Connection aborted by network";
    case 127:
        return "Socket is already connected";
    case 128:
        return "Socket is not connected";
    case 134:
        return "Not supported";
    case 138:
        return "Illegal byte sequence";
    case 139:
        return "Value too large for defined data type";
    case 140:
        return "Operation canceled";
    case 141:
        return "State not recoverable";
    case 142:
        return "Previous owner died";
    default:
        v0 = a3;
        v1 = v2;
        v3 = sub_8109fe45(a1, a2, (!a3 ? a0 : a3));
        return (!v3 ? &g_810afe84 : v3);
    }
}
