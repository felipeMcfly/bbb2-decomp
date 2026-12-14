#include "game_float_counters.hpp"

extern "C" void func_0030E140(void*);

extern "C" uint32_t func_001F80A0(GameFloatCounterOwner* object)
{
    object->counters_78->value_20 += 3.5f;
    float* value = &object->counters_78->value_20;
    if (*value <= 20.0f) {
        func_0030E140(object->call_target_64);
    } else {
        *value = 20.0f;
    }
    return 0;
}
