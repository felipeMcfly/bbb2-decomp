#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" int32_t func_001319B0(void);

extern "C" uint32_t func_00284210(GameLeafObject284210* object)
{
    const GameLeafCommand284210* command = reinterpret_cast<const GameLeafCommand284210*>(
        static_cast<uintptr_t>(object->cursor_08));
    const int32_t start = command->start_07;
    const int32_t limit = command->end_08;
    const int32_t random_value = func_001319B0();
    const int32_t value = static_cast<int8_t>(
        start + random_value % ((limit + 1) - start));

    if (command->mode_06 == 2) {
        int8_t* destination = object->values_35 + command->offset_04;
        *destination = static_cast<int8_t>(*destination - value);
    } else if (command->mode_06 == 1) {
        int8_t* destination = object->values_35 + command->offset_04;
        *destination = static_cast<int8_t>(*destination + value);
    } else if (command->mode_06 == 0) {
        int8_t* destination = object->values_35 + command->offset_04;
        *destination = static_cast<int8_t>(value);
    } else {
        object->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
        return 1;
    }

    object->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return 1;
}
