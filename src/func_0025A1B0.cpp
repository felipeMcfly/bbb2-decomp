struct StatusBytes
{
    unsigned char unknown_00[3];
    unsigned char byte_03;
    unsigned char unknown_04[2];
    unsigned char byte_06;
};

extern "C" int func_0025A1B0(const StatusBytes* status)
{
    if (status->byte_03 == 0)
        return status->byte_06 != 0;
    return 0;
}
