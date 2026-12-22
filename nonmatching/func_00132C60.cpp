#include "game_main_loop_layouts.hpp"

extern "C" void func_00132C60(int32_t resource_index)
{
    if (resource_index < 0) {
        return;
    }

    volatile game_main_loop::AudioCommandIndices* indices =
        reinterpret_cast<volatile game_main_loop::AudioCommandIndices*>(0x00340734u);
    volatile game_main_loop::AudioCommand* commands =
        reinterpret_cast<volatile game_main_loop::AudioCommand*>(0x0035AAC0u);
    const uint32_t write_index = indices->write_index;
    indices->write_index = (write_index + 1u) & 0x1Fu;
    commands[write_index & 0x1Fu].opcode = 4;
    commands[write_index & 0x1Fu].phase = 0;
    commands[write_index & 0x1Fu].resource_index = static_cast<uint8_t>(resource_index);
}
