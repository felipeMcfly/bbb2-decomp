#include "game_float_counters.hpp"

extern "C" void func_0030E140(void*);

extern "C" uint32_t func_0020D7D0(GameFloatCounterOwner* object)
{
    object->counters_78->value_10 += 8.0f;
    float* value = &object->counters_78->value_10;
    if (*value <= 32.0f) {
        func_0030E140(object->call_target_64);
    } else {
        *value = 32.0f;
    }
    return 0;
}
