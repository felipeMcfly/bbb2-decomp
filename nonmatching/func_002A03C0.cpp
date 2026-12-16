#include "ee_integer_types.hpp"

extern "C" void func_0013F530(void);

extern "C" int32_t func_002A03C0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    int16_t* value = reinterpret_cast<int16_t*>(bytes + 2);
    const int16_t previous = *value;
    *value = static_cast<int16_t>(previous + 1);
    if (previous >= 0x3C) {
        func_0013F530();
    }
    return 0;
}
