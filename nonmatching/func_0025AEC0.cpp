#include "ee_integer_types.hpp"

extern "C" void func_0025AEC0(void* object, int32_t amount)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    int16_t maximum = *reinterpret_cast<int16_t*>(bytes + 0xE0);
    int16_t value = static_cast<int16_t>((amount * maximum) / 100);
    *reinterpret_cast<int16_t*>(bytes + 0x18) = value;
    if (maximum < *reinterpret_cast<int16_t*>(bytes + 0x18)) {
        *reinterpret_cast<int16_t*>(bytes + 0x18) = maximum;
    }
}
