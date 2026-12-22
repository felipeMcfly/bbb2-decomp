#include "ee_integer_types.hpp"
#include "game_main_loop_layouts.hpp"
#include "pc_runtime_memory.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile game_main_loop::AudioCommandIndices, 00340734);
extern "C" BLEACH_EE_GLOBAL_ARRAY(volatile game_main_loop::AudioCommand, 0035AAC0);

extern "C" void func_00132CB0(int32_t resource_index)
{
    uint32_t write_index;
    volatile game_main_loop::AudioCommand* command;

    if (resource_index < 0)
        return;

    write_index = global_00340734.write_index;
    command = &global_0035AAC0[write_index & 0x1Fu];
    global_00340734.write_index = (write_index + 1u) & 0x1Fu;
    command->opcode = 0;
    command->phase = 0;
    command->resource_index = static_cast<uint8_t>(resource_index);
}
