#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" uint16_t func_0012E890();
#endif
extern "C" uint32_t func_0012E8E0();
extern "C" uint32_t func_0012E8C0();
#ifndef _WIN64
extern "C" int32_t func_0012E880();
#endif

extern "C" uint64_t* func_00136290(uint64_t* output)
{
    int32_t width;
    int32_t height;
    int32_t rounded;
    int32_t low;
    int32_t high;

    output[0] = 0x1000000000008015ULL;
    output[1] = 0xEULL;
    output[2] = 0;
    output[3] = 0x3FULL;
    output[4] = 1;
    output[5] = 0x1AULL;
    output[6] = 1;
    output[7] = 0x46ULL;
    output[8] = 0;
    output[9] = 0x45ULL;
    output[10] = 0x6071243571603524ULL;
    output[11] = 0x44ULL;
    output[12] = 0;
    output[13] = 0x49ULL;
    output[14] = 0x8080ULL;
    output[15] = 0x3BULL;

    width = func_0012E890();
    rounded = width + 0x3F;
    if (rounded < 0) rounded = width + 0x7E;
    height = func_0012E8E0();
    output[16] = (uint64_t)(uint32_t)height | ((uint64_t)(uint32_t)(rounded >> 6) << 16);
    output[17] = 0x4CULL;

    width = func_0012E890();
    rounded = width + 0x3F;
    if (rounded < 0) rounded = width + 0x7E;
    height = func_0012E8E0();
    output[18] = (uint64_t)(uint32_t)height | ((uint64_t)(uint32_t)(rounded >> 6) << 16) | 0xFF00000000000000ULL;
    output[19] = 0x4DULL;
    output[20] = (uint64_t)(uint32_t)func_0012E8C0() | 0x30000000ULL;
    output[21] = 0x4EULL;
    output[22] = (uint64_t)(uint32_t)func_0012E8C0() | 0x30000000ULL;
    output[23] = 0x4FULL;

    width = func_0012E890();
    height = func_0012E880();
    low = 0x8000 - ((width >> 1) << 4);
    high = 0x8000 - ((height >> 1) << 4);
    output[24] = (uint64_t)(uint32_t)low | ((uint64_t)(uint32_t)high << 32);
    output[25] = 0x18ULL;
    width = func_0012E890();
    height = func_0012E880();
    low = 0x8000 - ((width >> 1) << 4);
    high = 0x8000 - ((height >> 1) << 4);
    output[26] = (uint64_t)(uint32_t)low | ((uint64_t)(uint32_t)high << 32);
    output[27] = 0x19ULL;
    width = func_0012E890();
    height = func_0012E880();
    output[28] = ((uint64_t)(uint32_t)(width - 1) << 16) | ((uint64_t)(uint32_t)(height - 1) << 48);
    output[29] = 0x40ULL;
    width = func_0012E890();
    height = func_0012E880();
    output[30] = ((uint64_t)(uint32_t)(width - 1) << 16) | ((uint64_t)(uint32_t)(height - 1) << 48);
    output[31] = 0x41ULL;
    output[32] = 0;
    output[33] = 0x4AULL;
    output[34] = 0;
    output[35] = 0x4BULL;
    output[36] = 0x517FDULL;
    output[37] = 0x47ULL;
    output[38] = 0x5000DULL;
    output[39] = 0x48ULL;
    output[40] = 0x44ULL;
    output[41] = 0x42ULL;
    output[42] = 0x44ULL;
    output[43] = 0x43ULL;
    return output + 44;
}
