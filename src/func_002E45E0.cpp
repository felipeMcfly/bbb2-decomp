// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E45E0-0x002E46D7; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" void* func_002E8DE0(GameLeafCommandOwner2E1900* owner,
                                 int32_t kind, uint32_t count);
extern "C" GameLeafRecord2E8B60* func_002E8B60(void);
extern "C" uint32_t func_002E7AE0(int32_t index);
extern "C" void func_002E8B20(uint32_t* object, uint32_t new_value);
extern "C" void func_002E8A90(uint32_t* object, uint32_t field,
                                uint32_t value, int32_t left,
                                uint32_t reserved, uint32_t right);

extern "C" int32_t func_002E45E0(GameLeafOwner2E2580* owner,
                                   GameLeafCommandOwner2E1900* command_owner)
{
    GameLeafCommand2E* const command =
        reinterpret_cast<GameLeafCommand2E*>(owner->cursor_08);
    uint32_t* const first_target = static_cast<uint32_t*>(
        func_002E8DE0(command_owner, 7, 1));
    GameLeafRecord2E8B60* const first_record = func_002E8B60();
    *first_target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first_record));
    func_002E8B20(reinterpret_cast<uint32_t*>(
                      static_cast<uintptr_t>(*first_target)),
                  func_002E7AE0(0x11));
    func_002E8A90(reinterpret_cast<uint32_t*>(
                      static_cast<uintptr_t>(*first_target)),
                  10, 0, -0xE0, 0, command->arg_04);

    uint32_t* const second_target = static_cast<uint32_t*>(
        func_002E8DE0(command_owner, 7, 2));
    GameLeafRecord2E8B60* const second_record = func_002E8B60();
    *second_target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second_record));
    func_002E8B20(reinterpret_cast<uint32_t*>(
                      static_cast<uintptr_t>(*second_target)),
                  func_002E7AE0(6));
    const int16_t second_value = static_cast<int16_t>(command->arg_06);
    func_002E8A90(reinterpret_cast<uint32_t*>(
                      static_cast<uintptr_t>(*second_target)),
                  10, 0, second_value, 0,
                  static_cast<uint16_t>(0x1C0 - second_value));

    owner->cursor_08 = reinterpret_cast<GameLeafCoordinateCommand2E*>(
        reinterpret_cast<uint8_t*>(owner->cursor_08) +
        static_cast<uint32_t>(command->size_02) * 4u);
    return 1;
}