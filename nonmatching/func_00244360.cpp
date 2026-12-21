#include "ee_integer_types.hpp"

extern "C" void func_0021F740(uint32_t);
extern "C" void func_00149AB0(uint32_t, uint32_t);
extern "C" void func_0013EEB0(const void*);
extern "C" const uint8_t global_00244290[];

extern "C" int32_t func_00244360(uint8_t* object)
{
    func_0021F740(0);
    object[0x138] = static_cast<uint8_t>((object[0x138] & 0xFEu) | 1u);
    func_00149AB0(0, 0x10);
    func_00149AB0(1, 0x10);
    func_0013EEB0(global_00244290);
    return 0;
}
