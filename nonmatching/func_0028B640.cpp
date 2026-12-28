#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafCommandCursor28B640
{
    uint8_t unknown_00_07[8];
    uint8_t* cursor_08;
};

struct GameLeafCommand28B640
{
    uint8_t unknown_00_01[2];
    uint8_t advance_02;
    uint8_t unknown_03;
    float value_04;
    float value_08;
    float value_0C;
};

struct GameLeafState28B640
{
    uint8_t unknown_000_8EB[0x8EC];
    uint8_t flags_8EC;
    uint8_t unknown_8ED_8EE[2];
    uint8_t flags_8EF;
    uint8_t unknown_8F0_93F[0x50];
    uint16_t timer_940;
};

#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif

extern "C" uint32_t func_0028B640(GameLeafCommandCursor28B640* cursor,
                                   GameLeafState28B640* state)
{
    GameLeafCommand28B640* command = reinterpret_cast<GameLeafCommand28B640*>(cursor->cursor_08);
    state->flags_8EF = static_cast<uint8_t>((state->flags_8EF & 0xF3u) | 0x04u);
    state->flags_8EC = static_cast<uint8_t>((state->flags_8EC & 0xF7u) | 0x08u);
    state->timer_940 = 0x1E;
    reinterpret_cast<uint8_t*>(state)[0x939] = 0;
    reinterpret_cast<uint8_t*>(state)[0x93A] = 0;
    func_00124C48(command->value_04, command->value_08, command->value_0C,
                  reinterpret_cast<uint8_t*>(state) + 0x8C0);
    cursor->cursor_08 += static_cast<uint32_t>(command->advance_02) * 4u;
    return 1;
}
