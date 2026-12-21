// Provisional C++98 reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00266940-0x002669E3; boundary remains provisional.
#include "ee_integer_types.hpp"

struct GameLeafObject266940
{
    uint8_t unknown_000_488[0x489];
    uint8_t flags_489;
    uint8_t unknown_48A_4C1[0x38];
    uint8_t flags_4C2;
};

extern "C" int32_t func_00267F30(GameLeafObject266940*, uint32_t, uint32_t,
                                  uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_00266940(GameLeafObject266940* object)
{
    if (func_00267F30(object, 0x8029, 0x802A, 0x22C, 0x22D,
                      0x22E, 0x22F, 0x230) == 0 &&
        (object->flags_489 & 0x40u) == 0)
    {
        object->flags_4C2 = static_cast<uint8_t>((object->flags_4C2 & 0xDFu) | 0x20u);
    }
}
