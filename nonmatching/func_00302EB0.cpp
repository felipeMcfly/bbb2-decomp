#include "ee_vu0_types.hpp"

extern "C" uint32_t func_00303990(uint32_t index);
extern "C" void* func_00137D70(uint32_t resource);
extern "C" void* func_002EA8F0(void* resource, int32_t index, uint32_t value);
extern "C" void* func_002EA8B0(const uint32_t* table, uint32_t index);

// Provisional reconstruction from work/current_wave_slice.tsv.
// The final value is the pointer returned by func_002EA8B0.
// Exported inclusive extent: 0x00302EB0-0x00302F07; boundary remains provisional.
extern "C" void* func_00302EB0(uint32_t resource_index, uint32_t value)
{
    void* resource = func_00137D70(func_00303990(resource_index));
    void* table;

    if (resource == 0) {
        return 0;
    }
    table = func_002EA8F0(resource, -1, value);
    if (table == 0) {
        return 0;
    }
    return func_002EA8B0(static_cast<const uint32_t*>(table), 0);
}
