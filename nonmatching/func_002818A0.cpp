#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00161A00(uint32_t, uint32_t);

extern "C" void func_002818A0(uint32_t arg0, uint32_t arg1, uint32_t arg2,
                               uint32_t arg3, uint32_t arg4)
{
    const uint32_t record = func_0013F9F0(0x002817D0u, 0x1C0u, 0x1F0u, 0x302u, 2u, 6u);
    if (record != 0) {
        *reinterpret_cast<volatile uint32_t*>(record + 0x10u) = arg0;
        *reinterpret_cast<volatile uint32_t*>(record + 0x08u) = arg1;
        *reinterpret_cast<volatile uint32_t*>(record + 0x0Cu) = arg2;
        *reinterpret_cast<volatile uint32_t*>(record + 0x04u) = func_00161A00(arg3, arg4);
        *reinterpret_cast<volatile uint16_t*>(record + 0x18u) = static_cast<uint16_t>(arg3);
        *reinterpret_cast<volatile uint8_t*>(record + 0x1Au) = static_cast<uint8_t>(arg4);
    }
}
