// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0027DBF0-0x0027DC5F; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_flag_layouts.hpp"

extern "C" int32_t func_0024C590(void);
extern "C" void func_00142800(uint32_t, uint32_t);

extern "C" void func_0027DBF0(GameLeafFlags27D8* object)
{
    const uint8_t* const bytes = reinterpret_cast<const uint8_t*>(object);
    const bool high_state = (object->flags_072 & 0x80u) != 0;
    if (high_state && func_0024C590() != 2)
        return;
    if (*reinterpret_cast<const uint32_t*>(bytes + 0x04) == 0u)
        return;
    if ((bytes[0x69] & 1u) != 0)
        return;
    func_00142800(0u, *reinterpret_cast<const uint32_t*>(bytes + 4));
}
