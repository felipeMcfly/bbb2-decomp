#include "ee_integer_types.hpp"

extern "C" void func_001427E0(uint32_t first, uint32_t second);

extern "C" void func_002AC350(void* object)
{
    const uint8_t* const bytes = static_cast<const uint8_t*>(object);
    const uint32_t first_value = *reinterpret_cast<const uint32_t*>(bytes + 0x04);
    const uint32_t second_value = *reinterpret_cast<const uint32_t*>(bytes + 0x18);
    func_001427E0(0, first_value);
    func_001427E0(0, second_value);
}