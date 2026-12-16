#include "ee_integer_types.hpp"

extern "C" void func_002DA1E0(uint32_t value);
extern "C" void func_001B3140(int32_t type, int32_t value);
extern "C" void func_00151740(void);
extern "C" void func_00155FF0(void* context);

extern "C" void func_00206F40(void* context)
{
    func_002DA1E0(*reinterpret_cast<uint32_t*>(
        reinterpret_cast<uint8_t*>(context) + 0x74));
    func_001B3140(8, 0);
    func_00151740();
    func_00155FF0(context);
}
