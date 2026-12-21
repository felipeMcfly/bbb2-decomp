#include "ee_integer_types.hpp"

extern "C" void* func_002CA5F0(uint32_t index);
extern "C" void* func_002CB4E0(void* resource);

extern "C" uint16_t func_00249E50(uint16_t type)
{
    uint16_t result = 0;
    uint32_t index;

    for (index = 0; index < 4; ++index)
    {
        void* const resource = func_002CA5F0(index & 0xFFu);
        if (resource != 0)
        {
            uint8_t* const record = static_cast<uint8_t*>(
                func_002CB4E0(resource));
            if (record != 0 && record[0x12] == static_cast<uint8_t>(type))
            {
                result = static_cast<uint16_t>(
                    result | *reinterpret_cast<uint16_t*>(record + 0x16));
            }
        }
    }
    return result;
}
