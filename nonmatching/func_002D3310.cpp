// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D3310-0x002D364F; boundary is provisional.
#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" int32_t func_00161A00(uint32_t, uint32_t);
extern "C" uint32_t func_00149BF0(uint32_t, uint32_t, uint32_t);
extern "C" GameLeafEntry2D3310* func_0013F9F0(uint32_t, uint32_t, uint32_t,
                                               uint32_t, uint32_t, uint32_t);
#ifndef _WIN64
extern "C" void func_0011C0B0(uint32_t, uint32_t, uint32_t);
#endif
extern "C" void func_0026D830(uint32_t);
extern "C" void func_0026D920(uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint8_t global_002D3840[];
extern "C" uint8_t global_002D3260[];
extern "C" uint8_t global_002D3250[];

static void initialize_entry(GameLeafEntry2D3310* entry, uint32_t first,
                             uint32_t secondary, uint32_t type, uint32_t side)
{
    func_0011C0B0(secondary, 0, 0x20);
    entry->value_08 = secondary;
    entry->value_00 = first;
    entry->value_04 = static_cast<uint32_t>(func_00161A00(type, side));
    entry->type_34 = static_cast<uint16_t>(type);
    entry->flags_36 = static_cast<uint8_t>(side);
}

static GameLeafEntry2D3310* allocate_entry(const GameLeafCallback2D3260* callback,
                                           uint16_t row, uint16_t count,
                                           uint32_t kind)
{
    uint32_t detail = func_00149BF0(callback->value_00, 0, kind);
    GameLeafEntry2D3310* entry = func_0013F9F0(
        BLEACH_EE_SYMBOL_ADDRESS(global_002D3840, 0x002D3840u), 0x38, row, count, 0, 6);
    if (entry != 0)
        entry->value_30 = detail;
    return entry;
}

extern "C" int32_t func_002D3310(GameLeafCallback2D3260* callback)
{
    const uint16_t type = callback->type_04;
    if (type == 0x1600u)
    {
        if (func_00161A00(0x1600, 0) != 0)
        {
            GameLeafEntry2D3310* entry = allocate_entry(callback, callback->value_06,
                                                        callback->value_08, 0x15);
            if (entry != 0)
                initialize_entry(entry, callback->value_00, callback->resource_0C,
                                 type, 0);
            func_0026D920(callback->resource_0C);
        }
    }
    else if (type == 0x2B00u || type == 0x3000u)
    {
        if (func_00161A00(type, 0) != 0)
        {
            GameLeafEntry2D3310* entry = allocate_entry(callback, callback->value_06,
                                                        callback->value_08, 0x15);
            if (entry != 0)
                initialize_entry(entry, callback->value_00, callback->resource_0C,
                                 type, 0);
        }
        if (func_00161A00(type, 1) != 0)
        {
            GameLeafEntry2D3310* entry = allocate_entry(callback, callback->value_06,
                                                        callback->value_08, 0x16);
            if (entry != 0)
                initialize_entry(entry, callback->value_00, callback->resource_10,
                                 type, 1);
        }
        func_0026D830(callback->resource_10);
    }
    else if (type != 0x1000u && type != 0x2500u && type != 0x2C00u &&
             func_00161A00(type, 0) != 0)
    {
        GameLeafEntry2D3310* entry = allocate_entry(callback, callback->value_06,
                                                    callback->value_08, 0x15);
        if (entry != 0)
            initialize_entry(entry, callback->value_00, callback->resource_0C,
                             type, 0);
    }
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_002D3260, 0x002D3260u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_002D3250, 0x002D3250u));
    return 0;
}
