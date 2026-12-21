// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C0150-0x002C01B7; boundary remains provisional.
#include "game_leaf_record_2b.hpp"

extern "C" uint32_t func_00245A10(uint32_t value);
extern "C" uint32_t func_002459A0(uint32_t value);
extern "C" void func_0013F530(void);
extern "C" void func_002C01C0(void);
extern "C" void func_0013F5A0(void (*callback)(void));

extern "C" uint32_t func_002C0150(const GameLeafResourceCheckObject* object)
{
    const uint32_t resource = object->resource_18;
    if (func_00245A10(resource) == 0) {
        func_0013F530();
        return 0;
    }
    if (func_002459A0(resource) == 0) {
        func_0013F5A0(func_002C01C0);
        return 1;
    }
    return 0;
}
