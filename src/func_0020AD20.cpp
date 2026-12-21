#include "ee_integer_types.hpp"

extern "C" int32_t func_00249490(void);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_0020A930[];
extern "C" const uint8_t global_0020A920[];
extern "C" const uint8_t global_0020A910[];
extern "C" const uint8_t global_0020A900[];

extern "C" int32_t func_0020AD20(void* object)
{
    const uint32_t value = static_cast<uint32_t>(func_00249490()) & 0xFFu;
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(object) + 0x18) = value;
    func_0013F5A0(global_0020A930);
    func_0013F5B0(global_0020A920, 0x450u);
    func_0013F590(global_0020A910);
    func_0013F570(global_0020A900);
    return 1;
}