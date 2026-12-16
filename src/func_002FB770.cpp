#include "game_leaf_record_2fb.hpp"

extern "C" void func_002FB770(GameLeafObject2FB770* object,
                               GameLeafPayload2FB770* payload)
{
    payload->value_00 = object->value_AA;
    payload->value_04 = object->value_B0;
    payload->value_08 = object->value_B4;
    payload->value_0C = object->value_B8;
    payload->value_10 = object->value_AC;
    payload->pointer_14 = &object->value_4C;
}
