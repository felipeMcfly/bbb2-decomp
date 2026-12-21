#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" void* func_00247FF0(int32_t selector);
extern "C" void* func_00248320(void* handle);
extern "C" void* func_002482F0(void* handle);
extern "C" void* func_00137D70(void* handle);

extern "C" void func_002A3170(int16_t index, uint16_t value)
{
    void* record_handle = func_00247FF0(static_cast<int32_t>(index));
    record_handle = func_00248320(record_handle);
    GameLeafRecord2A3170* records =
        static_cast<GameLeafRecord2A3170*>(func_00137D70(record_handle));

    void* index_handle = func_00247FF0(static_cast<int32_t>(index));
    index_handle = func_002482F0(index_handle);
    uint8_t* index_storage = static_cast<uint8_t*>(func_00137D70(index_handle));

    if (records != 0)
    {
        const GameLeafIndexTable2A3170* table =
            reinterpret_cast<const GameLeafIndexTable2A3170*>(index_storage);
        const GameLeafIndexEntry2A3170* entry = table->entries + index;
        const GameLeafIndexListEntry2A3170* indices =
            reinterpret_cast<const GameLeafIndexListEntry2A3170*>(
                index_storage + entry->offset_00);

        for (int16_t i = 0; i < entry->count_04;
             i = static_cast<int16_t>(i + 1))
        {
            records[indices[i].index_00].value_1C = value;
        }
    }
}
