// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00259590-0x002595FF; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, uint32_t value, uint32_t size);
#endif

extern "C" void func_00259590(uint8_t* object, uint32_t value, uint8_t mode)
{
    func_0011C0B0(object, 0u, 0xA0u);
    *reinterpret_cast<uint16_t*>(object + 0x90) = 1u;
    object[0x93] = 0u;
    *reinterpret_cast<uint32_t*>(object) = value;
    object[0x95] = static_cast<uint8_t>((object[0x95] & 0xF9u) |
                                        ((mode & 3u) << 1));
}
