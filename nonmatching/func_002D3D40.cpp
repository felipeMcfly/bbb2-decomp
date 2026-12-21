// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D3D40-0x002D3DBB; boundary remains provisional.
#include "ee_integer_types.hpp"
extern "C" const uint8_t global_002D3CD0[];
extern "C" void* func_0013F9F0(const void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_002D3D40(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint8_t* const object = static_cast<uint8_t*>(func_0013F9F0(
        global_002D3CD0, 0x90, 0x240, 0x309, 2, 6));
    if (object != 0) {
        *reinterpret_cast<uint32_t*>(object + 0x70) = first;
        *reinterpret_cast<uint32_t*>(object + 0x74) = second;
        *reinterpret_cast<uint32_t*>(object + 0x78) = third;
        *reinterpret_cast<uint32_t*>(object + 0x7C) = fourth;
    }
}
