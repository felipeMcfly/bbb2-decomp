#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" GameEventPayload* func_00149BF0(void*, uint16_t, uint16_t);

extern "C" void func_00281080(float* output, void* owner, const uint16_t* key)
{
    GameEventPayload* record = func_00149BF0(owner, key[0], key[1]);
    FloatWord value;
    value.bits = record->value_34;
    *output = value.value;
}