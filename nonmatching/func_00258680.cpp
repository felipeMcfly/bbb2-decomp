#include "ee_integer_types.hpp"
extern "C" int32_t func_0024C550();
extern "C" void func_00258680(float amount, void* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    if ((bytes[0x48F] & 0x40U) != 0) return;
    if (func_0024C550() != 0) return;
    if ((*reinterpret_cast<uint16_t*>(bytes + 0x4C) & 0x0100U) != 0) return;
    int16_t limit = *reinterpret_cast<int16_t*>(bytes + 0xE2);
    int32_t step = static_cast<int32_t>(static_cast<float>(limit) * amount + 0.5f);
    if ((bytes[0x48F] & 0x40U) != 0 ||
        (*reinterpret_cast<uint16_t*>(bytes + 0x4C) & 0x0100U) != 0) return;
    int16_t current = *reinterpret_cast<int16_t*>(bytes + 0x1A);
    if (static_cast<int32_t>(current) + step < limit)
        *reinterpret_cast<int16_t*>(bytes + 0x1A) = static_cast<int16_t>(current + step);
    else
        *reinterpret_cast<int16_t*>(bytes + 0x1A) = limit;
}
