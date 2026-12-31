#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

struct GameLeafObject28CBE0
{
    uint8_t unknown_000_975[0x976];
    int8_t countdown_976;
    uint8_t unknown_977_8B3[0x93D];
    uint32_t saved_resource_8B4;
    uint8_t unknown_8B8_97B[0xC4];
    uint32_t resource_97C;
    uint8_t unknown_980_9AF[0x30];
    uint8_t flags_9B0;
    uint8_t unknown_9B1_9D3[0x23];
    uint8_t state_9D4;
};

extern "C" GameLeafObject286990* func_002CA920(const void*);
extern "C" uint8_t func_00286990(GameLeafObject286990*, uint32_t);

extern "C" uint8_t func_0028CBE0(GameLeafObject28CBE0* object)
{
    if ((object->flags_9B0 & 1u) != 0u)
        return 0;

    if (object->countdown_976 > 0) {
        --object->countdown_976;
        return 0;
    }

    GameLeafObject286990* const current = func_002CA920(object);
    if (current == 0 || (current->unknown_048_863[0x491 - 0x048] & 0x20u) == 0u)
        return 0;

    object->flags_9B0 = static_cast<uint8_t>(object->flags_9B0 | 1u);
    object->state_9D4 = 8;
    object->resource_97C = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(current) + 0x440);
    const uint32_t previous = object->saved_resource_8B4;
    object->saved_resource_8B4 = object->resource_97C;
    const uint8_t result = func_00286990(reinterpret_cast<GameLeafObject286990*>(object), 0x11u);
    object->saved_resource_8B4 = previous;
    return result;
}
