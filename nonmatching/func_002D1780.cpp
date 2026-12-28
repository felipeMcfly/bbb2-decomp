// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D1780-0x002D1843; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
#ifndef _WIN64
extern "C" void* func_0011C0B0(void*, uint32_t, uint32_t);
#endif
extern "C" uint32_t func_00238E10(uint32_t, uint32_t);
extern "C" uint16_t func_00238DD0(uint32_t);

extern "C" void func_002D1780(void* object, uint32_t value_00, uint32_t value_30,
                               uint32_t lookup_key, uint32_t lookup_index,
                               uint32_t allocator_arg_2, uint32_t allocator_arg_3)
{
    uint8_t* const record = static_cast<uint8_t*>(func_0013F9F0(
        0x002D1680u, 0x3Cu, allocator_arg_2, allocator_arg_3, 0u, 6u));
    if (record == 0)
        return;

    func_0011C0B0(object, 0u, 0x20u);
    *reinterpret_cast<uint32_t*>(record + 0x08) = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(object));
    *reinterpret_cast<uint32_t*>(record + 0x00) = value_00;
    *reinterpret_cast<uint32_t*>(record + 0x30) = value_30;
    *reinterpret_cast<uint32_t*>(record + 0x04) = func_00238E10(lookup_key, lookup_index);
    *reinterpret_cast<uint16_t*>(record + 0x34) = static_cast<uint16_t>(lookup_key);
    *reinterpret_cast<uint16_t*>(record + 0x36) = func_00238DD0(lookup_key);
    record[0x38] = static_cast<uint8_t>(lookup_index);
}
