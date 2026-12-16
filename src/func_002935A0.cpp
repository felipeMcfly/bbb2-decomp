// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(void* object_part);

extern "C" void func_002935A0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DBF0(bytes + 0x40);
    func_0027DBF0(bytes + 0xC0);
    func_0027DBF0(bytes + 0x140);
}
