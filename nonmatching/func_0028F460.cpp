#include "ee_vu0_types.hpp"

extern "C" uint32_t func_00286990(void* object, uint32_t event);

struct GameLeafObject28F460
{
    uint8_t unknown_000_8EA[0x8EB];
    uint8_t flags_8EB;
    uint8_t unknown_8EC_975[0x8A];
    int8_t countdown_976;
    uint8_t unknown_977_8B3[0x13D];
    uint32_t value_8B4;
    uint8_t unknown_8B8_97B[0xC4];
    uint32_t value_97C;
    uint8_t unknown_980_9AF[0x30];
    uint8_t flags_9B0;
    uint8_t unknown_9B1_9D3[0x23];
    uint8_t state_9D4;
};

extern "C" uint32_t func_0028F460(void* object)
{
    GameLeafObject28F460* state = static_cast<GameLeafObject28F460*>(object);
    uint8_t flags = state->flags_9B0;
    if ((flags & 1u) != 0 || (flags & 0x10u) != 0) {
        return 0;
    }

    if (state->countdown_976 >= 1) {
        state->countdown_976 = static_cast<int8_t>(state->countdown_976 - 1);
        return 0;
    }

    if ((state->flags_8EB & 0x04u) == 0) {
        return 0;
    }

    state->flags_9B0 = static_cast<uint8_t>((flags & 0xFEu) | 1u);
    state->value_97C = state->value_8B4;
    state->state_9D4 = 4;
    return func_00286990(object, 0x11);
}
