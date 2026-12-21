#include "ee_integer_types.hpp"

extern "C" uint8_t* func_0024C610(void);

extern "C" void func_002C62E0(int32_t handle)
{
    uint8_t* const slots = func_0024C610();
    const int32_t index = -1 - handle;
    if (slots != 0 && index >= 0 && index < 8) {
        *reinterpret_cast<uint32_t*>(slots + index * 4 + 0x80) = 0;
        *reinterpret_cast<uint32_t*>(slots + index * 4 + 0xA0) = 0;
        slots[index + 0xC0] = 0;
        slots[index + 0xC8] = 0;
    }
}
