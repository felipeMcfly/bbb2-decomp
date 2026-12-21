#include "ee_integer_types.hpp"

struct GameObject2F9C50
{
    float value_00;
    float value_04;
    float value_08;
    uint32_t value_0C;
    uint32_t value_10;
    float value_14;
    float value_18;
    float value_1C;
    uint8_t unknown_20_27[8];
    uint32_t value_28;
    uint32_t value_2C;
    uint8_t flags_30;
};

extern "C" void func_002F9C50(GameObject2F9C50* object)
{
    object->value_00 = 0.2f;
    object->value_04 = 1.0f;
    object->value_08 = object->value_04 * 0.8f;
    object->value_0C = 0x10u;
    object->value_10 = 0u;
    object->value_14 = 0.85f;
    object->value_18 = -0.99f;
    object->value_1C = 0.5f;
    object->value_28 = 0u;
    object->value_2C = 0u;
    object->flags_30 &= static_cast<uint8_t>(~0x04u);
}