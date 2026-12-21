#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_0030A720(uint32_t resource);
extern "C" uint32_t func_002EA8A0(uint8_t, int16_t, int16_t, int16_t);
extern "C" uint32_t func_00137D70(uint32_t handle);
extern "C" uint32_t func_0030A940(uint32_t resource, uint32_t type, uint32_t flags);
extern "C" int16_t global_003403E8[];
extern "C" uint8_t global_003403F0[];

extern "C" void func_002DA300(GameRecordDA2A0* record, int32_t index)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(record);
    int32_t i;
    for (i = 0; i < 10; ++i) {
        if (record->resource_slots_48[i] != 0) {
            func_0030A720(record->resource_slots_48[i]);
            record->resource_slots_48[i] = 0;
        }
    }
    uint8_t value_74 = 0;
    uint16_t value_75 = 0;
    value_74 = global_003403F0[index];
    value_75 = static_cast<uint16_t>(global_003403E8[index]);
    const uint32_t handle = func_002EA8A0(global_003403F0[0], global_003403E8[2],
                                          global_003403E8[1], global_003403E8[0]);
    *reinterpret_cast<uint32_t*>(bytes + 0x70) = func_00137D70(handle);
    bytes[0x74] = value_74;
    bytes[0x75] = static_cast<uint8_t>(value_75);
    if ((bytes[0x74] & 1u) == 0) {
        for (i = 0; i < 10; ++i) {
            if (record->resource_slots_48[i] == 0) {
                record->resource_slots_48[i] = func_0030A940(
                    *reinterpret_cast<uint32_t*>(bytes + 0x70), bytes[0x75], 0x3Fu);
                break;
            }
        }
    }
}
