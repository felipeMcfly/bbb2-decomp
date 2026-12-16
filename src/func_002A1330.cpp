#include "ee_integer_types.hpp"

extern "C" uint32_t func_00125B50(uint32_t value);
extern "C" void func_003103A0(uint8_t* member);

extern "C" void func_002A1330(uint8_t* object)
{
    uint32_t value = *reinterpret_cast<uint32_t*>(object + 0x6C);
    (void)func_00125B50(value);
    func_003103A0(object + 0x60);
}
