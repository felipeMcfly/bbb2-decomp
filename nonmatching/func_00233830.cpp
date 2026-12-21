#include "ee_vu0_types.hpp"
#include "game_float_counters.hpp"

extern "C" void func_0030E140(void*);

extern "C" uint64_t func_00233830(GameFloatCounterOwner* owner)
{
    GameFloatCounters* const counters = owner->counters_78;
    counters->value_10 += 1.5f;
    if (counters->value_10 > 12.0f)
        counters->value_10 = 12.0f;
    func_0030E140(owner->call_target_64);
    return 0;
}
