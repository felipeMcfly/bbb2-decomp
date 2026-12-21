#include "ee_integer_types.hpp"

struct GameLeafChild2E0520
{
    uint8_t unknown_00_03[4];
    void* resource_04;
};

struct GameLeafObject2E0520
{
    uint8_t unknown_00_03[4];
    GameLeafChild2E0520* child_04;
};

extern "C" void func_001484A0(void*, uint32_t, uint32_t);
extern "C" void func_00148480(void*, uint32_t, uint32_t);

extern "C" void func_002E0520(GameLeafObject2E0520* object, uint32_t state)
{
    if (object->child_04 != 0 && object->child_04->resource_04 != 0)
    {
        if (state == 1)
        {
            func_001484A0(object->child_04->resource_04, 1, 0xFF);
            func_00148480(object->child_04->resource_04, 1, 0xFF);
        }
        else if (state == 0)
        {
            func_001484A0(object->child_04->resource_04, 1, 0);
            func_00148480(object->child_04->resource_04, 1, 0);
        }
    }
}
