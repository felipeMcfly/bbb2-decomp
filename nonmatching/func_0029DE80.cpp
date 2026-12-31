#include "ee_integer_types.hpp"

extern "C" int32_t func_0024C590(void);
extern "C" int32_t func_00245450(void);
extern "C" void func_00246BB0(float, void*);
extern "C" void func_00142800(uint32_t, uint32_t);

extern "C" void func_0029DE80(void* object)
{
    if (func_0024C590() != 2 && func_00245450() == 0) {
        uint8_t* const bytes = static_cast<uint8_t*>(object);
        func_00246BB0(0.2f, bytes + 0x2B0);
        func_00142800(0, *reinterpret_cast<uint32_t*>(bytes + 0x2C));
    }
}
