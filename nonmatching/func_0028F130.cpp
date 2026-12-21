// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0028F130-0x0028F207; boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_00246280(void);
extern "C" uint32_t func_0024A040(void);
extern "C" uint32_t func_002499A0(void);
extern "C" uint8_t func_00286990(GameLeafObject286990* object,
                                  uint32_t requested);

extern "C" uint64_t func_0028F130(GameLeafObject286990* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    uint32_t result;

    if ((bytes[0x9B0] & 1u) != 0u || (bytes[0x988] & 1u) != 0u)
        return 0;

    if (func_00246280() == 3 && (func_0024A040() & 0xFFu) != 5u)
        return 0;
    if (func_002499A0() == 0)
        return 0;

    bytes[0x9B0] = static_cast<uint8_t>((bytes[0x9B0] & 0xFEu) | 1u);
    bytes[0x9D4] = 0x0D;
    *reinterpret_cast<uint32_t*>(bytes + 0x97C) =
        *reinterpret_cast<uint32_t*>(bytes + 0x8B4);
    bytes[0x988] = static_cast<uint8_t>((bytes[0x988] & 0xFEu) | 1u);
    result = func_00286990(object, 0x11u);
    return result;
}
