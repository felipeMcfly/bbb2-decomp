#include "ee_integer_types.hpp"

extern "C" uint8_t* func_0024C610(void);

extern "C" void func_002C6400(int32_t handle, uint32_t mask)
{
    uint8_t* const slots = func_0024C610();
    const int32_t index = -1 - handle;
    if (slots != 0 && index >= 0 && index < 8) {
        uint32_t* const flags = reinterpret_cast<uint32_t*>(slots + 0xA0 + index * 4);
        *flags |= mask;
    }
}
