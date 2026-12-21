#include "ee_integer_types.hpp"

extern "C" void* func_002CBDE0();
extern "C" void* func_002CBD30(void* record);

extern "C" int32_t func_0029D470(uint8_t value)
{
    if (value == 0u)
    {
        return 0;
    }
    int32_t count = 0;
    void* record = func_002CBDE0();
    while (record != 0)
    {
        uint8_t* bytes = static_cast<uint8_t*>(record);
        if (bytes[0x280] != 0u && bytes[0x47] == value)
        {
            ++count;
        }
        record = func_002CBD30(record);
    }
    return count;
}