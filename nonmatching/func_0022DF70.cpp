#include "ee_integer_types.hpp"

extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);

extern "C" int func_0022DF70(void* object)
{
    unsigned char* p;
    int result;
    if (*reinterpret_cast<int*>(static_cast<unsigned char*>(object) + 0x260) != 0)
        return 0;
    p = static_cast<unsigned char*>(object);
    do {
        *reinterpret_cast<float*>(p + 0x40) = *reinterpret_cast<float*>(p + 0x30);
        *reinterpret_cast<float*>(p + 0x44) = *reinterpret_cast<float*>(p + 0x34);
        *reinterpret_cast<float*>(p + 0x48) = *reinterpret_cast<float*>(p + 0x38);
        *reinterpret_cast<float*>(p + 0x4C) = *reinterpret_cast<float*>(p + 0x3C);
        *reinterpret_cast<float*>(p + 0x34) += *reinterpret_cast<float*>(p + 0x264);
        *reinterpret_cast<float*>(p + 0x264) += 0.18f;
        result = func_0014ACF0(p + 0x170, 0xA00, 1);
    } while ((result & 0x120) == 0);
    *reinterpret_cast<int*>(p + 0x260) += 1;
    return result & 0x120;
}
