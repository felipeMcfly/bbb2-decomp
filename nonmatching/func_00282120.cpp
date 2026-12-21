#include "ee_integer_types.hpp"
extern "C" int32_t func_002C6820(int16_t);
extern "C" int32_t func_002C67B0(int16_t);
extern "C" uint32_t func_002C66B0(int16_t);
extern "C" int32_t func_00282120(void* object, int32_t mode)
{
    int16_t key = *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(object) + 0x0E);
    func_002C6820(key); func_002C67B0(key);
    uint32_t flags = func_002C66B0(key);
    if (mode == 0 && (flags & 0x80U) != 0) return 0xF010;
    if (mode == 0x1009 && (flags & 0x80U) != 0) return 0xF011;
    return 0;
}
