// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_integer_types.hpp"

extern "C" void func_00142800(int32_t first, uint32_t second);
extern "C" void func_0027DBF0(void* object);

extern "C" void func_00237AF0(uint8_t* object)
{
    if (*reinterpret_cast<int32_t*>(object + 0x314) > 0)
        func_00142800(0, *reinterpret_cast<uint32_t*>(object + 4));
    func_0027DBF0(object + 0x100);
}
