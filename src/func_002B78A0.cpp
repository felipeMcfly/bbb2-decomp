#include "ee_integer_types.hpp"

extern "C" void func_0026AA70(void*, uint8_t);
extern "C" void func_00303AA0(void*, uint32_t, uint32_t, uint32_t);

extern "C" void func_002B78A0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    func_0026AA70(bytes + 0x630, 5u);
    func_00303AA0(object, 0x400u, 0x304u, 2u);
}
