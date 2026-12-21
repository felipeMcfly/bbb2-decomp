// Provisional C++98 reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00294FF0-0x00295093; boundary remains provisional.
#include "game_leaf_flag_layouts.hpp"

struct GameLeafObject294FF0
{
    uint32_t owner_00;
    uint8_t unknown_04_0F[0x0C];
    GameLeafFlags26D8* resource_10;
    uint8_t unknown_14_23[0x10];
    uint32_t value_24;
    uint8_t unknown_28_4BB[0x494];
    uint8_t flags_4BC;
};

extern "C" bool func_0026D8F0(GameLeafFlags26D8*);
extern "C" bool func_0026D9E0(const GameLeafFlags26D8*);
extern "C" bool func_002597B0(void);
extern "C" void func_00142800(uint32_t, uint32_t);
extern "C" void func_001265F0(uint32_t, uint32_t, const void*, void*);
extern "C" void func_0026D960(GameLeafFlags26D8*, uint8_t);
extern "C" void func_002950A0(void);

extern "C" void func_00294FF0(GameLeafObject294FF0* object)
{
    if (func_0026D8F0(object->resource_10) ||
        !func_0026D9E0(object->resource_10) ||
        (object->flags_4BC & 1u) != 0)
    {
        return;
    }

    if (func_002597B0())
    {
        func_001265F0(0, 0x28, reinterpret_cast<const void*>(&func_002950A0), object);
    }
    else
    {
        func_00142800(0, object->value_24);
        func_0026D960(object->resource_10, 0);
    }
}
