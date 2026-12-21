#include "ee_integer_types.hpp"

struct GameLeafObject285EF0
{
    uint8_t unknown_00_0B[0x0C];
    uint16_t first_0C;
    uint8_t unknown_0E_11[4];
    uint8_t state_12;
    uint8_t unknown_13;
    uint8_t offset_14;
    uint8_t unknown_15_96D[0x959];
    uint8_t result_96E;
    uint8_t unknown_96F;
    uint8_t result_970_973[4];
    uint8_t unknown_974_9B1[0x3E];
    uint8_t flags_9B2;
};

extern "C" int32_t func_00246280(GameLeafObject285EF0*);
extern "C" uint32_t func_001A12D0(void);
extern "C" uint32_t func_001618C0(uint32_t);
extern "C" int32_t func_00313850(uint32_t);
extern "C" uint16_t* func_00313820(uint32_t, int32_t);

extern "C" void func_00285EF0(GameLeafObject285EF0* object)
{
    uint16_t key = (uint16_t)(object->first_0C + object->offset_14);
    uint32_t state = (uint32_t)object->state_12;
    uint32_t selected;
    int32_t mode = func_00246280(object);
    if (mode == 3)
        selected = func_001A12D0();
    else if (mode == 4)
        selected = 2;
    else if ((mode == 0 || mode == 1) && state == 0 &&
             (object->flags_9B2 & 1) != 0)
    {
        selected = (func_001A12D0() & 0xFF) == 2 ? 2 : 1;
    }
    else
        selected = func_001A12D0();

    uint32_t table = func_001618C0(selected);
    int32_t count = func_00313850(table);
    uint16_t* match = 0;
    int32_t i;
    for (i = 0; i < count; ++i)
    {
        uint16_t* entry = func_00313820(table, i);
        if (*entry == key)
        {
            match = entry;
            break;
        }
    }
    if (match != 0)
    {
        uint8_t* record = (uint8_t*)match;
        object->result_96E = (uint8_t)*(uint16_t*)(record + 0x10);
        object->result_970_973[0] = (uint8_t)*(uint16_t*)(record + 0x12);
        object->result_970_973[1] = (uint8_t)*(uint16_t*)(record + 0x14);
        object->result_970_973[2] = (uint8_t)*(uint16_t*)(record + 0x16);
        object->result_970_973[3] = (uint8_t)*(uint16_t*)(record + 0x18);
    }
}
