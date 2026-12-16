#include "ee_integer_types.hpp"

extern "C" void func_0025A620(uint8_t* object, int32_t amount)
{
    uint32_t* value = reinterpret_cast<uint32_t*>(object + 0x3B4);
    *value += static_cast<uint32_t>(amount);
}
