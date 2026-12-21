#include "ee_integer_types.hpp"

extern "C" void* func_002CB350(uint32_t resource_key);
extern "C" void* func_002CBD50(void);
extern "C" void* func_002CBC90(void* record);
extern "C" void func_00232B40(uint32_t left_key, uint32_t right_key);
extern "C" void func_0013F530(void);

extern "C" int32_t func_00232670(const uint32_t* resource_key)
{
    uint8_t* const first = static_cast<uint8_t*>(
        func_002CB350(resource_key[0]));
    uint8_t* record = static_cast<uint8_t*>(func_002CBD50());

    if (first != 0)
    {
        while (record != 0)
        {
            if (first[0x12] != record[0x12])
            {
                func_00232B40(
                    *reinterpret_cast<uint32_t*>(first + 8),
                    *reinterpret_cast<uint32_t*>(record + 8));
            }
            record = static_cast<uint8_t*>(func_002CBC90(record));
        }
    }

    func_0013F530();
    return 0;
}
