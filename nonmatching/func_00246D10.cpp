#include "ee_integer_types.hpp"
extern "C" volatile int16_t global_00340940;
extern "C" void* func_00137D70(uint32_t resource);
extern "C" void* func_00315370(void* resource, uint16_t index);
extern "C" const uint8_t global_0032EA44[];
extern "C" uint32_t func_00246D10(uint16_t index, uint64_t unused, int32_t table_index)
{
    void* selected;
    (void)unused;
    if (index >= 9u) return 0;
    if (table_index == -1) table_index = global_00340940;
    if (table_index == -1) table_index = global_00340940;
    if (table_index == -1) table_index = global_00340940;
    const uint32_t resource = *reinterpret_cast<const uint32_t*>(
        global_0032EA44 + static_cast<int64_t>(table_index) * 0x80);
    selected = func_00137D70(resource);
    selected = func_00315370(selected, index);
    if (selected == 0) return 0;
    return *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(selected) + 4);
}
