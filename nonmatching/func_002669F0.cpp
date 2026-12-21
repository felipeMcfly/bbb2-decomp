// Provisional C++98 reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002669F0-0x00266A93; boundary remains provisional.
#include "ee_integer_types.hpp"

struct GameLeafObject2669F0
{
    uint8_t unknown_000_488[0x489];
    uint8_t flags_489;
    uint8_t unknown_48A_4C1[0x38];
    uint8_t flags_4C2;
};

extern "C" int32_t func_00267F30(GameLeafObject2669F0*, uint32_t, uint32_t,
                                  uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002669F0(GameLeafObject2669F0* object)
{
    if (func_00267F30(object, 0x8027, 0x8028, 0x223, 0x224,
                      0x225, 0x226, 0x227) == 0 &&
        (object->flags_489 & 0x40u) == 0)
    {
        object->flags_4C2 = static_cast<uint8_t>((object->flags_4C2 & 0xDFu) | 0x20u);
    }
}
