// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_integer_types.hpp"

extern "C" uint16_t func_0024C590(void);
extern "C" void func_00310810(void* object_part);

extern "C" void func_002949D0(void* object)
{
    if (func_0024C590() != 2)
        func_00310810(static_cast<uint8_t*>(object) + 0x14);
}
