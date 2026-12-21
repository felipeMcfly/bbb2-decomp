#include "ee_vu0_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" void* func_002E8DE0(GameLeafCommandOwner2E8DE0* owner,
                                  int32_t kind, uint32_t count);
extern "C" uint16_t* global_00340A04;
extern "C" void* func_002EA730(void);
extern "C" void* func_002E69D0(uint32_t value);
extern "C" void func_002E6E30(void* object, uint32_t value);
extern "C" uint32_t func_002E7AE0(int32_t value);
extern "C" void func_002E6E40(void* object, uint32_t value);

extern "C" int32_t func_002E2F20(GameLeafCommandOwner2E8DE0* owner,
                                   GameLeafCommandStream2E* stream)
{
    uint8_t* command_bytes = stream->cursor_08;
    const GameLeafCommand2E* command =
        reinterpret_cast<const GameLeafCommand2E*>(command_bytes);
    void* result = func_002E8DE0(owner, 3, command->arg_04);
    const uint16_t resource_index = global_00340A04[command->arg_04];
    uint8_t* resource_table = static_cast<uint8_t*>(func_002EA730());
    const uint32_t resource = *reinterpret_cast<uint32_t*>(
        resource_table + static_cast<uint32_t>(resource_index) * 8u + 4u);
    void* object = func_002E69D0(resource);
    *static_cast<void**>(result) = object;
    func_002E6E30(object, command->arg_06);
    func_002E6E40(object, func_002E7AE0(0));
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
