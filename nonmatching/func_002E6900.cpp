#include "ee_integer_types.hpp"
#include "game_leaf_records_2e6.hpp"

extern "C" void func_002E6900(GameLeafRecord2E6900* object,
                               int16_t value_6E,
                               int16_t value_70,
                               int32_t value_72,
                               uint32_t add_values)
{
    if (object == 0) {
        return;
    }

    if (add_values == 0) {
        object->value_6E = value_6E;
        object->value_70 = value_70;
    } else {
        object->value_6E = static_cast<int16_t>(object->value_6E + value_6E);
        object->value_70 = static_cast<int16_t>(object->value_70 + value_70);
    }

    object->value_72 = static_cast<int16_t>(value_72);

    if (value_72 == 0) {
        object->value_66 = object->value_6E;
        object->value_68 = object->value_70;
    }

    if ((object->flags_64 & 2u) != 0) {
        object->value_78 = object->value_72;
        object->value_74 = object->value_66;
        object->value_76 = object->value_68;
    }
}
