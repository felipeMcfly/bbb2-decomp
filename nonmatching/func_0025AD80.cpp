#include "ee_integer_types.hpp"

extern "C" void func_0025AD80(void* record, int32_t amount)
{
    uint8_t* bytes = static_cast<uint8_t*>(record);
    int32_t limit = *reinterpret_cast<int16_t*>(bytes + 0xE0);
    int32_t current = *reinterpret_cast<int16_t*>(bytes + 0x18);
    int32_t increment = (amount * limit) / 100;
    if (current + increment < limit)
        *reinterpret_cast<int16_t*>(bytes + 0x18) = static_cast<int16_t>(current + increment);
    else
        *reinterpret_cast<int16_t*>(bytes + 0x18) = static_cast<int16_t>(limit);
}
