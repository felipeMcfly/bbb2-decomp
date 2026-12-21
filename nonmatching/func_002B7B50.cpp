// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B7B50-0x002B7BAB; not independently validated.
#include "ee_integer_types.hpp"

extern "C" void func_002B7AE0();
extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002B7B50(uint32_t value, uint8_t flag)
{
    uint8_t* record = static_cast<uint8_t*>(
        func_0013F9F0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_002B7AE0)),
                      0x1Cu, 0xB00u, 0x201u, 0x40u, 0u));
    if (record != 0)
    {
        *reinterpret_cast<uint32_t*>(record + 0x14) = value;
        record[0x18] = flag;
    }
}
