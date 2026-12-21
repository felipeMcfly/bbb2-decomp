// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00290140-0x0029019B; not independently validated.
#include "game_leaf_records_299b.hpp"

extern "C" uint32_t func_00313410(void*, uint16_t);
extern "C" void func_003133D0(void*, uint32_t, void*);

extern "C" void func_00290140(GameLeafObject29Resource* object, const uint16_t* id)
{
    void* const base = object->opaque_14_2F;
    const uint32_t result = func_00313410(base, *id);
    void* destination = object->resource_30;
    if (destination == 0)
    {
        destination = object->destination_40;
    }
    func_003133D0(base, result, destination);
}
