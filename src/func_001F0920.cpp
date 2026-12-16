// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_integer_types.hpp"

extern "C" void func_00142800(int32_t first, uint32_t second);
extern "C" void func_0027DBF0(void* object);

extern "C" void func_001F0920(uint8_t* object)
{
    func_00142800(0, *reinterpret_cast<uint32_t*>(object + 4));
    func_0027DBF0(object + 0xE0);
    func_0027DBF0(object + 0x160);
}
