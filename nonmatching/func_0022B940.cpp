#include "ee_integer_types.hpp"

extern "C" void func_00153250(void* record);

extern "C" void func_0022B940(void* collection)
{
    uint8_t* const bytes = static_cast<uint8_t*>(collection);
    const int32_t count = *reinterpret_cast<int32_t*>(bytes + 0x10);
    if (count <= 0)
        return;

    uint8_t* record = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(bytes)));
    int32_t index = 0;
    do
    {
        func_00153250(record);
        ++index;
        record += 0xA0;
    } while (index < count);
}
