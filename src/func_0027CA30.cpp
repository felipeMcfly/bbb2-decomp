#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(void* object);

extern "C" void func_0027CA30(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DBF0(bytes + 0x50);
    func_0027DBF0(bytes + 0xD0);
}
