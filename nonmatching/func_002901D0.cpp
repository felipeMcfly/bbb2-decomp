#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0024C590();
extern "C" void func_00310810(void* member);

extern "C" void func_002901D0(void* object)
{
    if (func_0024C590() != 2)
        func_00310810(static_cast<uint8_t*>(object) + 0x14);
}
