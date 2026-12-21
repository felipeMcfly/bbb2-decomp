#include "ee_vu0_types.hpp"

extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);
extern "C" void func_0011D4E8(void* destination, const void* source, uint32_t size);
extern "C" uint32_t global_0033A010[];

extern "C" void func_00317D10(void* destination, int32_t preset)
{
    uint8_t* bytes = (uint8_t*)destination;
    uint32_t* words = (uint32_t*)destination;
    int32_t index = preset;
    func_0011C0B0(destination, 0, 0x3C4);
    bytes[0] = 0x50;
    bytes[1] = 0x53;
    bytes[2] = 0x32;
    bytes[3] = 0x44;
    func_0011D4E8(bytes + 0xC0, (const void*)0x003400D0, global_0033A010[index]);
    *(uint16_t*)(bytes + 6) = 0xC;
    func_0011D4E8(bytes + 0x104, (const void*)0x003400D0, 0x0033A000);
    func_0011D4E8(bytes + 0x144, (const void*)0x003400D0, 0x0033A000);
    func_0011D4E8(bytes + 0x184, (const void*)0x003400D0, 0x0033A000);
    words[3] = 0x60; words[4] = 0xB; words[5] = 0x5E; words[6] = 0x1C;
    words[7] = 0; words[8] = 2; words[9] = 0x14; words[10] = 6; words[11] = 0;
    words[12] = 0xB; words[13] = 0x5E; words[14] = 0x1C; words[15] = 0;
    words[16] = 2; words[17] = 0x14; words[18] = 6; words[19] = 0;
    words[20] = 0x3F000000; words[21] = 0x3F000000; words[22] = 0x3F000000; words[23] = 0x3F000000;
    words[24] = 0; words[25] = 0xBECCCCCD; words[26] = 0xBDCCCCCD; words[27] = 0x3F000000;
    words[28] = 0xBF000000; words[29] = 0xBF000000; words[30] = 0x3F000000; words[31] = 0x3F000000;
    words[32] = 0x3ECCCCCD; words[33] = 0x3ECCCCCD; words[34] = 0x3ECCCCCD; words[35] = 0x3ECCCCCD;
    words[36] = 0x3ECCCCCD; words[37] = 0x3ECCCCCD; words[38] = 0x3ECCCCCD; words[39] = 0x3ECCCCCD;
    words[40] = 0x3ECCCCCD; words[41] = 0x3ECCCCCD; words[42] = 0x3ECCCCCD;
    words[43] = 0x3F4CCCCD; words[44] = 0x3F4CCCCD; words[45] = 0x3F4CCCCD; words[47] = 0;
}
