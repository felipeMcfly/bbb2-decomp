#include "ee_integer_types.hpp"

struct GameWaveCountdown27C1A0
{
    uint8_t unknown_000_163[0x164];
    int32_t counter_164;
};

extern "C" uint16_t func_0024C590(void);

extern "C" uint32_t func_0027C1A0(GameWaveCountdown27C1A0* object)
{
    if (func_0024C590() == 2) return 1;
    if (object->counter_164 == 0) return 1;
    if (object->counter_164 > 0) --object->counter_164;
    return 0;
}