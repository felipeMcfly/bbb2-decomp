#include "ee_leaf_types.hpp"

extern "C" void func_001EE650(GameEventPayload* payload, uint32_t value)
{
    payload->value_28 = 1;
    payload->value_2C = value;
}
