// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002AA760-0x002AA7CB; boundary remains provisional.
#include "ee_integer_types.hpp"
extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);
struct GameLeafObject2AA760 { uint8_t unknown_000_05F[0x60]; uint8_t unknown_060_1DF[0x180]; uint16_t counter_1E0; };
extern "C" uint32_t func_002AA760(GameLeafObject2AA760* object) {
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0x60) == 0) {
        object->counter_1E0 = static_cast<uint16_t>(object->counter_1E0 - 1);
        if (object->counter_1E0 == 0) func_0013F530();
    } else func_0013F530();
    return 0;
}
