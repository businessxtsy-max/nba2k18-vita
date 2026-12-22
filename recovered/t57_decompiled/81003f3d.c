
unsigned int sub_81003f3d(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    if (!a0)
    {
        sub_81001559("dlopen(%s)\n", "(null)", a2, a3);
        return 2165254644;
    }
    sub_81001559("dlopen(%s)\n", a0, a2, a3);
    if (sub_81098fa9(a0, "gnustl"))
    {
        return 2165254748;
    }
    else if (sub_81098fa9(a0, "nba2k18"))
    {
        return 2165254644;
    }
    else
    {
        return 1;
    }
}
