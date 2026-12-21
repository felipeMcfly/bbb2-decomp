#include "game_leaf_records_2e7.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object,
                                    int32_t key_08, int32_t key_0C);
extern "C" void func_002D9FE0(GameRecordDA1B0* object,
                                int16_t x, int16_t y, uint32_t height);

extern "C" int32_t func_002E3A70(GameLeafCommandStream2E* stream,
                                  const uint8_t* resources)
{
    GameLeafCoordinateCommand2E* command =
        reinterpret_cast<GameLeafCoordinateCommand2E*>(stream->cursor_08);
    uint32_t* result = func_002E8D90(resources, 0,
                                      command->resource_key_04);
    uint8_t x_code = command->x_code_06;
    uint8_t y_code = command->y_code_08;
    int32_t x = (x_code & 0x80u) != 0u ?
        -static_cast<int32_t>(x_code & 0x7Fu) : static_cast<int32_t>(x_code);
    int32_t y = (y_code & 0x80u) != 0u ?
        -static_cast<int32_t>(y_code & 0x7Fu) : static_cast<int32_t>(y_code);

    func_002D9FE0(reinterpret_cast<GameRecordDA1B0*>(
                      static_cast<uintptr_t>(*result)),
                  static_cast<int16_t>(x * 16), static_cast<int16_t>(y * 16),
                  command->height_0A);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
