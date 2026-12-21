#include "game_leaf_records_2e7.hpp"

extern "C" void func_002E7ED0(void* object);
extern "C" void func_0013F530(void);
extern "C" uint8_t func_002E7E80(const uint8_t* value);
extern "C" void* func_00131F70(void* previous_allocation, uint32_t size,
                                 uint8_t alignment, uint32_t pool);

extern "C" uint32_t func_002E9620(GameLeafRecord2E9620* record)
{
    func_002E7ED0(record);

    if ((record->flags_0C & 1u) != 0u)
    {
        func_0013F530();
    }
    else if (record->allocation_08 != 0)
    {
        const uint8_t alignment = func_002E7E80(&record->alignment_00);
        record->allocation_08 = func_00131F70(
            record->allocation_08, record->allocation_size_04, alignment, 0x40u);
    }

    return 0u;
}
