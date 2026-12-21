#include "game_leaf_record_30e8.hpp"

extern "C" void func_0030AA90(void* record, uint16_t value);
extern "C" void func_003084B0(uint32_t value, uint32_t record);
extern "C" const uint16_t global_00333640[];

extern "C" void func_002F5980(void*, void*, GameLeafRecord2F5980* record)
{
    if (record->enabled_04 == 0u)
        return;

    const float scaled = static_cast<float>(record->value_0E) * 11.377778f;
    func_0030AA90(reinterpret_cast<void*>(static_cast<uintptr_t>(record->resource_00)),
                  static_cast<uint16_t>(static_cast<uint32_t>(scaled) & 0xFFFFu));

    func_003084B0(global_00333640[record->table_index_0C], record->resource_00);
}
