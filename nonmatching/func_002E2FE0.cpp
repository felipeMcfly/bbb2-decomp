#include "ee_leaf_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(void* state, uint32_t command, uint32_t flags);
extern "C" void func_002E54A0(uint32_t value, uint32_t red, uint32_t green, uint32_t blue);

extern "C" uint32_t func_002E2FE0(GameLeafCommandStream2E* stream, void* state)
{
    GameLeafCommand2E* const command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* const argument = func_002E8D90(state, 2u, 0u);
    const uint32_t color = *argument;
    func_002E54A0(color, (color >> 16) & 0xFFu, (color >> 8) & 0xFFu, color & 0xFFu);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}