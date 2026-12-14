#include "ee_leaf_types.hpp"

extern "C" void func_001EE630(
    GameEventPayload* payload, uint32_t first_value, uint32_t second_value)
{
    payload->value_38 = first_value;
    payload->value_3C = second_value;
}
