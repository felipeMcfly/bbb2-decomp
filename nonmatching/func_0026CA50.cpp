#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2d.hpp"

struct GameLeafObject26CA50
{
    uint8_t unknown_00_03[4];
    uint8_t* destination_04;
    uint8_t unknown_08_13[0x0C];
    GameLeafRecord2D3840* resource_14;
    uint8_t unknown_18_3C[0x25];
    uint8_t flags_3D;
};

extern "C" int32_t func_00149D00(const GameLeafRecord2D3840*, int32_t, int32_t);
extern "C" sceVu0FMATRIX* func_00145960(uint32_t);
extern "C" void func_001460C0(void*);
extern "C" void func_002D0C40(void*);

extern "C" void func_0026CA50(GameLeafObject26CA50* object)
{
    if ((object->flags_3D & 1u) != 0)
    {
        const int32_t index = func_00149D00(object->resource_14, 0, 0x15);
        sceVu0FMATRIX* const source = func_00145960(object->resource_14->value_04);
        sceVu0FMATRIX* const destination = reinterpret_cast<sceVu0FMATRIX*>(
            object->destination_04 + 0x10);
        for (uint32_t row = 0; row < 4; ++row)
        {
            for (uint32_t column = 0; column < 4; ++column)
            {
                (*destination)[row][column] = source[index][row][column];
            }
        }
        func_001460C0(object->destination_04);
    }

    if ((object->flags_3D & 2u) != 0)
    {
        func_002D0C40(reinterpret_cast<uint8_t*>(object) + 0x18);
    }
}
