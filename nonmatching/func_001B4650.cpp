#include "ee_integer_types.hpp"

extern "C" void* func_0013F220(uint32_t name, uint32_t size, uint32_t clear,
                                uint32_t alignment);

extern "C" void func_001B4650(int32_t index, uint32_t value_08, uint32_t value_0C,
                              uint32_t value_10)
{
    uint32_t* record;

    if (index < 0 || index >= 0x12)
        return;

    record = static_cast<uint32_t*>(func_0013F220(0x001B4600u, 0x6Cu, 0, 0));
    if (record == 0)
        return;

    record[0] = 0x12;
    record[1] = static_cast<uint32_t>(index);
    record[2] = value_08;
    record[3] = value_0C;
    record[4] = value_10;
    record[8] = 0x0CAEu;
    record[0x0C] = 0x0C81u;
    record[0x10] = 0x0C85u;
    record[0x14] = 0x0C89u;
}
