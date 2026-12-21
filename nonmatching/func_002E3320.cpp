#include "game_leaf_records_2e7.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t* func_002E8DE0(void* command, uint32_t kind, void* output);
extern "C" uint32_t* func_002E8D90(void* command, uint32_t kind, void* output);
extern "C" uint32_t func_002E54B0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00137D70();
extern "C" uint32_t func_002EA8E0(uint32_t);
extern "C" uint32_t func_002EA8B0(uint32_t);
extern "C" uint32_t func_00304D60(uint32_t);
extern "C" void func_002E69B0(uint32_t, int32_t);
extern "C" void func_002D8190(uint32_t, uint32_t);
extern "C" const uint32_t global_00334BE0[28];

// Source listing ends at 0x002E3497; inclusive end 0x002E3497 is provisional.
extern "C" uint32_t func_002E3320(void* owner, void* command)
{
    GameLeafCommandStream2E* stream = static_cast<GameLeafCommandStream2E*>(owner);
    uint8_t* owner_bytes = reinterpret_cast<uint8_t*>(stream);
    uint8_t* command_bytes = static_cast<uint8_t*>(command);
    uint8_t* cursor = stream->cursor_08;
    GameLeafCommand2E* command_record = reinterpret_cast<GameLeafCommand2E*>(cursor);
    uint16_t kind = command_record->arg_04;
    uint32_t* selected = func_002E8DE0(command, 2u, 0);
    *selected = func_002E54B0(kind, *reinterpret_cast<uint32_t*>(command_bytes + 0x4C), *reinterpret_cast<uint32_t*>(command_bytes + 0x50));
    uint32_t related = 0;
    uint32_t resource = *reinterpret_cast<uint32_t*>(command_bytes + 0x54);
    if (resource != 0u) {
        uint32_t handle = func_00137D70();
        if (handle != 0u && kind < func_002EA8E0(handle)) related = func_002EA8B0(handle);
    }
    uint32_t* result = func_002E8D90(command, 1u, 0);
    uint32_t count = func_00304D60(*selected + 0x30u);
    uint8_t advance = command_record->size_02;
    if (count != 0u) {
        func_002E69B0(*result, static_cast<int32_t>(count) - 1);
        if (related != 0u) {
            uint32_t copied[28];
            for (uint32_t i = 0; i < 28u; ++i) copied[i] = global_00334BE0[i];
            uint32_t* candidate = func_002E8D90(command, 0u, &copied[count]);
            if (candidate != 0) func_002D8190(*candidate, related);
        }
    }
    stream->cursor_08 += static_cast<uint32_t>(advance) * 4u;
    return 1u;
}
