// Provisional C++98 draft from the exported instruction listing.
// Extent includes the return delay slot; it remains export-derived.
#include "game_float_counters.hpp"

extern "C" void func_0030E140(void* argument);

extern "C" uint32_t func_00239B80(uint8_t* owner)
{
    GameFloatCounters* counters =
        *reinterpret_cast<GameFloatCounters**>(owner + 0x68);
    counters->value_20 += 3.5f;
    if (counters->value_20 > 20.0f) {
        counters->value_20 = 20.0f;
    }
    func_0030E140(owner + 0x54);
    return 0;
}
