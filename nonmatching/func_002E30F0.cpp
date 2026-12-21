#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key, int32_t selector);
extern "C" void func_002E53D0(uint32_t value, int32_t x, int32_t y);

extern "C" uint32_t func_002E30F0(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    const GameLeafCommand2E30F0* const command =
        reinterpret_cast<const GameLeafCommand2E30F0*>(stream->cursor_08);
    uint32_t* const value = func_002E8D90(object, 2u, 0u);

    uint32_t x = command->x_code_04;
    if ((x & 0x80u) != 0u)
        x = 0u - (x & 0x7Fu);

    uint32_t y = command->y_code_06;
    if ((y & 0x80u) != 0u)
        y = 0u - (y & 0x7Fu);

    func_002E53D0(*value, static_cast<int32_t>(x << 4), static_cast<int32_t>(y << 4));
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}