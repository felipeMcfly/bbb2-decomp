#include "ee_integer_types.hpp"

extern "C" void func_00149D70(void* object);
extern "C" void func_00313330(void* member);

extern "C" void func_002A10C0(uint8_t* object)
{
    func_00149D70(object);
    func_00313330(object + 0x14);
}
