#include "ee_leaf_types.hpp"

extern "C" void func_002C6820(int32_t);
extern "C" uint32_t func_002C67B0(int32_t);
extern "C" uint32_t func_002C66B0(int32_t);

extern "C" uint32_t func_00210370(unsigned char* self, int32_t key)
{
    int32_t input = *reinterpret_cast<int16_t*>(self + 0xE);
    func_002C6820(input);
    uint32_t flags = func_002C67B0(input);
    func_002C66B0(input);
    if (key == 6) return (flags & 0x80) ? 0xF020 : 0;
    if (key == 8) return 0;
    if (key == 0) return (flags & 0x80) ? 0xF010 : 0;
    if (key == 0xF01B) return (flags & 0x80) ? 0xF013 : 0;
    if (key == 0xF01A) return (flags & 0x80) ? 0xF012 : 0;
    if (key == 0xF019) return (flags & 0x80) ? 0xF011 : 0;
    return 0;
}
