// Provisional reconstruction from work/current_wave_slice.tsv INS.
// Exported inclusive extent: 0x002BB000-0x002BB06F; boundary is provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_counters_b.hpp"

struct GameLeafObject2BB000
{
    uint8_t unknown_00_33[0x34];
    uint32_t state_34;
    uint32_t resource_38;
};

extern "C" int32_t func_0013F380(void);
extern "C" GameLeafCounter2BAD* func_0013F470(void);
extern "C" void func_002BAD80(GameLeafCounter2BAD* object);
extern "C" void func_002BADA0(GameLeafCounter2BAD* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_002BB000(GameLeafObject2BB000* object)
{
    if (func_0013F380() == 0)
        return;

    if (object->state_34 == 0)
        func_002BAD80(func_0013F470());

    func_002BADA0(func_0013F470());
    func_0027C1F0(reinterpret_cast<void*>(
        static_cast<uintptr_t>(object->resource_38)));
}
