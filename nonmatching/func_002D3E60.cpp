// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D3E60-0x002D3EB7; canonical boundary validation is pending.
#include "ee_integer_types.hpp"
#include "game_leaf_counters_b.hpp"

extern "C" void* func_0013F470(void);
extern "C" void func_002B8D50(GameLeafCounter2B8* object);
extern "C" int32_t func_0013F380(void);
extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_002D3E60(uint8_t* object)
{
    func_002B8D50(static_cast<GameLeafCounter2B8*>(func_0013F470()));
    if (func_0013F380() != 0) {
        func_0027DB90(object + 0x60);
        func_0027C1F0(object + 0xE0);
    }
}
