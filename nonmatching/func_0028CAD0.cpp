// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0028CAD0-0x0028CBD3; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" GameTaskObject* func_002CA920(GameTaskObject* task);
extern "C" int32_t func_00286990(GameTaskObject* task, uint32_t mode);

extern "C" int32_t func_0028CAD0(GameTaskObject* task)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(task);
    if ((bytes[0x9B0] & 1u) != 0u)
        return 0;

    GameTaskObject* const other = func_002CA920(task);
    if (other == 0)
        return 0;
    uint8_t* const other_bytes = reinterpret_cast<uint8_t*>(other);

    bool eligible = ((*reinterpret_cast<uint16_t*>(other_bytes + 0x8E8) & 0xFFC0u) != 0u);
    if (!eligible)
    {
        const uint16_t kind = other->value_27A;
        eligible = kind != 0x2001u && (kind & 0xF000u) == 0x2000u &&
                   *reinterpret_cast<int16_t*>(other_bytes + 0x230) == 0;
    }
    if (!eligible)
        return 0;

    bytes[0x9B0] = static_cast<uint8_t>((bytes[0x9B0] & 0xFEu) | 1u);
    bytes[0x9D4] = 9u;
    *reinterpret_cast<uint32_t*>(bytes + 0x97C) =
        *reinterpret_cast<uint32_t*>(bytes + 0x8B4);
    *reinterpret_cast<uint32_t*>(bytes + 0x8B4) =
        *reinterpret_cast<uint32_t*>(other_bytes + 0x42C);

    const int32_t result = func_00286990(task, 0x11u);
    *reinterpret_cast<uint32_t*>(bytes + 0x8B4) =
        *reinterpret_cast<uint32_t*>(bytes + 0x97C);
    if (result == 0)
        return 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x97C) =
        *reinterpret_cast<uint32_t*>(other_bytes + 0x42C);
    return result;
}
