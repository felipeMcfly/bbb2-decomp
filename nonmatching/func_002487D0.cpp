#include "ee_integer_types.hpp"

extern "C" void func_001427E0(uint32_t mode, uint32_t value);
extern "C" volatile uint8_t global_00340960;

extern "C" void func_002487D0(uint8_t* object)
{
    if ((object[0x62] & 1) == 0 && global_00340960 == 0 && object[0x60] != 3) {
        func_001427E0(0, *reinterpret_cast<uint32_t*>(object + 4));
    }
}
