#include "game_leaf_records_2e7.hpp"

extern "C" void* func_002E8D90(void* destination, int32_t kind, uint32_t value);
extern "C" void func_002E8AD0(uint32_t value, uint32_t red, uint32_t green,
                               uint32_t blue, uint32_t alpha);

extern "C" uint32_t func_002E4760(GameLeafCommandStream2E* stream, void* destination)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* color = static_cast<uint32_t*>(
        func_002E8D90(destination, 7, command->arg_06));
    uint32_t packed = command->values_08_0B[0];
    packed |= static_cast<uint32_t>(command->values_08_0B[1]) << 8;
    packed |= static_cast<uint32_t>(command->values_08_0B[2]) << 16;
    packed |= static_cast<uint32_t>(command->values_08_0B[3]) << 24;
    func_002E8AD0(*color, (packed >> 16) & 0xFF, (packed >> 8) & 0xFF,
                  packed & 0xFF, command->arg_04);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return 1;
}
