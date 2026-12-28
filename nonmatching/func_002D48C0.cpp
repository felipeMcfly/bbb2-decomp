#include "ee_integer_types.hpp"

extern "C" uint32_t func_00249490(void);
#ifdef _WIN64
extern "C" void func_0014AF30(ee_address_t, ee_address_t, uint32_t);
#else
extern "C" void func_0014AF30(void*, uint32_t, uint32_t);
#endif

extern "C" uint32_t func_002D48C0(void* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    const uint8_t current = bytes[0x18];
    const uint8_t expected = static_cast<uint8_t>(func_00249490());
    if (current == expected)
#ifdef _WIN64
        func_0014AF30(*reinterpret_cast<const ee_address_t*>(bytes + 0x0C), 0, 0);
#else
        func_0014AF30(*reinterpret_cast<void**>(bytes + 0x0C), 0, 0);
#endif
    return 0;
}
