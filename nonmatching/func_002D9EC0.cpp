// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D9EC0-0x002D9FD7; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"

extern "C" void* func_002E51D0(void* object);
extern "C" void* func_002E5140(void* object);
extern "C" int32_t func_002E5280(void* object);
extern "C" GameLeafLookupRow2E52C0* func_002E52C0(void* object, int32_t index);
extern "C" void* func_00137D70(void* resource);
extern "C" void* func_00139850(void* resource, int32_t flags);

extern "C" int32_t func_002D9EC0(int32_t* remaining, void* sequence, int32_t amount)
{
    void* const sequence_view = func_002E51D0(sequence);
    void* const lookup = func_002E5140(sequence_view);
    const int32_t item_count = func_002E5280(lookup);

    void* resource = func_00137D70(sequence);
    if (resource == 0)
        return -1;
    uint8_t* metadata = reinterpret_cast<uint8_t*>(func_00139850(resource, 0));
    int32_t position = amount - static_cast<uint32_t>(
        *reinterpret_cast<uint16_t*>(metadata + 6));
    if (position < 0) {
        *remaining = amount;
        return 0;
    }

    int32_t index = 0;
    while (index < item_count) {
        GameLeafLookupRow2E52C0* const row = func_002E52C0(lookup, index);
        resource = func_00137D70(row);
        if (resource == 0)
            return -1;
        metadata = reinterpret_cast<uint8_t*>(func_00139850(resource, 0));
        const uint16_t duration = *reinterpret_cast<uint16_t*>(metadata + 6);
        const int32_t next_position = position - duration;
        if (next_position < 0) {
            *remaining = position;
            return index + 1;
        }
        ++index;
        position = next_position;
    }
    return -1;
}
