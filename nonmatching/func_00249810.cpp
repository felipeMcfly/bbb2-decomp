#include "ee_integer_types.hpp"
#include "game_record_40978.hpp"

extern "C" int32_t func_00249810(int32_t key)
{
    const uint32_t address = global_00340978;
    const GameRecord40978* const record =
        reinterpret_cast<const GameRecord40978*>(address);
    for (uint32_t index = 0; index < 4; ++index) {
        if (record->keys_474[index] == static_cast<uint32_t>(key)) {
            for (uint32_t slot = 0; slot < 3; ++slot) {
                if (record->slots_488[index][slot] == 0)
                    return 0;
            }
            return 1;
        }
    }
    return 1;
}
