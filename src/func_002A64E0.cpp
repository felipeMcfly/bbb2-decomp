#include "ee_vu0_types.hpp"

extern "C" void func_0027DBF0(void*);

extern "C" void func_002A64E0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DBF0(bytes + 0x70);
    func_0027DBF0(bytes + 0xF0);
}
