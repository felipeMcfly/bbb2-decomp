#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_layouts_2d.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" void* func_002E8DE0(void* owner, int32_t kind, uint32_t count);
extern "C" uint32_t* func_002EA730(void);
extern "C" uint32_t func_002D8370(uint32_t key, int32_t arg1, int32_t arg2,
                                   int16_t arg3, int32_t arg4);
extern "C" void func_002DA0F0(float value, uint8_t* object);
extern "C" uint32_t func_002E7AE0(int32_t index);
extern "C" void func_002DA1C0(uint32_t object, uint32_t value);
extern "C" uint32_t func_002DA200(GameRecordDA1B0* object, uint32_t mask,
                                   int32_t operation);
extern "C" const uint16_t global_00334B90[];

extern "C" uint32_t func_002E4030(GameLeafCommandStream2E* stream,
                                   void* owner)
{
    const GameLeafCommand2E* const command =
        reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    uint8_t* const result = static_cast<uint8_t*>(
        func_002E8DE0(owner, 0, command->arg_04));
    const uint16_t table_index = global_00334B90[command->arg_04];
    uint32_t* const table = func_002EA730();
    const uint32_t key = table[table_index * 2u + 1u];
    const uint32_t resource = func_002D8370(key, 0, 0, -1, 0);

    *reinterpret_cast<uint32_t*>(result) = resource;
    func_002DA0F0(-1.0f, result);
    func_002DA1C0(bleach::pc::ee_address(result), func_002E7AE0(4));
    func_002DA200(reinterpret_cast<GameRecordDA1B0*>(result), 0x80u, 1);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
