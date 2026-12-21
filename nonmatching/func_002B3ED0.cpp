// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B3ED0-0x002B3F73; boundary remains provisional.
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" GameLeafRecord2B41A0* func_0013F470(void);
extern "C" void func_001241C8(sceVu0FVECTOR* output);
extern "C" void func_00124C38(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* source);
extern "C" void* func_0016F170(uint32_t bytes, int32_t clear);
extern "C" void func_0027EC70(void* first, void* second, uint32_t count,
                               const sceVu0FVECTOR* source, uint32_t arg4,
                               uint32_t arg5);
extern "C" void func_0013F5A0(const void* name);
extern "C" void func_0013F5B0(const void* name, uint32_t size);
extern "C" const uint8_t global_002B3E70[];
extern "C" const uint8_t global_002B3E30[];

extern "C" uint32_t func_002B3ED0(const sceVu0FVECTOR* source)
{
    GameLeafRecord2B41A0* const context = func_0013F470();
    sceVu0FVECTOR temporary;

    if (context->flags_1E1 != 0) {
        void* first;
        void* second;
        func_001241C8(&temporary);
        func_00124C38(&temporary, source);
        first = func_0016F170(0x2800u, 0);
        second = func_0016F170(0x2800u, 1);
        func_0027EC70(first, second, 3, &temporary, 0, 0);
        func_0013F5A0(global_002B3E70);
        func_0013F5B0(global_002B3E30, 0x450);
    }
    return 0;
}
