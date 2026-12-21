#include "ee_integer_types.hpp"

struct Func0026AA80Object
{
    uint8_t unknown_00_1E[0x1F];
    uint8_t flags_1F;
    uint8_t state_20;
    uint8_t state_21;
    uint8_t state_22;
    uint8_t state_23;
    uint8_t unknown_24_4F[0x2C];
    uint32_t value_50;
    uint32_t value_54;
};

extern "C" void func_0026AA80(Func0026AA80Object* object)
{
    object->state_21 = 0;
    object->state_21 &= 0xFEu;
    object->state_22 = 0;
    object->state_23 = 0;
    object->state_22 &= 0xFEu;
    object->state_23 &= 0xFEu;
    object->value_50 = 0;
    object->value_54 = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x10) = 0;
    object->flags_1F &= 0xFEu;
    object->flags_1F &= 0xF7u;
    object->flags_1F &= 0xEFu;
    object->state_20 = 0;
}