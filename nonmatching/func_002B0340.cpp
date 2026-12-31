// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B0340-0x002B0523; boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int32_t func_0025A2B0(void);
extern "C" void func_0025A2A0(void*, uint32_t);
extern "C" void func_002B1B40(void);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_00124100(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" void func_00278900(void*, const sceVu0FVECTOR*);
extern "C" int32_t func_00277AC0(void*);
extern "C" int32_t func_0025EE20(void*);
extern "C" int32_t func_00161A00(uint16_t, int32_t);
extern "C" void func_00292A00(void*, void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" float func_002599A0(void*, uint32_t);
extern "C" uint8_t* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" int32_t func_002600F0(void*, uint32_t);

extern "C" int32_t func_002B0340(GameLeafObject2BA320* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    const int32_t had_resource = func_0025A2B0();
    int8_t state = object->state_27E;
    if (had_resource != 0) {
        uint8_t* first = func_0016F170(0x2900u, 0u);
        uint8_t* second = func_0016F170(0x2900u, 1u);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 1, *reinterpret_cast<uint8_t**>(bytes + 0x290), 0, 0);
        state = object->state_27E;
    }
    if (state != 1) {
        if (state != 0) {
            bytes[0x4BC] = static_cast<uint8_t>((bytes[0x4BC] & 0xF7u) | 8u);
            return 0;
        }
        const uint32_t mode = (*reinterpret_cast<uint32_t*>(bytes + 0x498) == 0) ? 0x13u : 0x14u;
        func_0025A2A0(object, mode);
        func_002B1B40();
        func_00124C48(0.0f, -1.5f, -2.0f, reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x130));
        func_00124100(reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x130),
                      reinterpret_cast<const sceVu0FVECTOR*>(bytes + 0x130),
                      reinterpret_cast<const sceVu0FVECTOR*>(*reinterpret_cast<uint8_t**>(bytes + 0x290) + 0x10));
        bytes[0x48C] = static_cast<uint8_t>((bytes[0x48C] & 0xFEu) | 1u);
        func_0025EE30(object, 0x4007u);
        func_00278900(object, reinterpret_cast<const sceVu0FVECTOR*>(bytes + 0x130));
        object->state_27E = static_cast<int8_t>(object->state_27E + 1);
    }
    if (func_00277AC0(object) == 0)
        return func_002600F0(object, 8u);
    func_0025EE20(object);
    uint8_t* const record = *reinterpret_cast<uint8_t**>(bytes + 0x294);
    if (static_cast<int8_t>(record[0xA5]) != 0) {
        if (func_00161A00(*reinterpret_cast<uint16_t*>(bytes + 0x0C), 0) != 0)
            func_00292A00(object, bytes + 0x780, static_cast<int8_t>(record[0xA5]), 1, 255, 255, 255);
        record[0xA5] = 0;
    }
    func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(bytes + 0xF0),
                  reinterpret_cast<const sceVu0FVECTOR*>(bytes + 0xF0),
                  reinterpret_cast<const sceVu0FVECTOR*>(bytes + 0x130));
    *reinterpret_cast<float*>(bytes + 0x134) += func_002599A0(object, 0x30Au);
    bytes[0x4BC] = static_cast<uint8_t>((bytes[0x4BC] & 0xF7u) | 8u);
    return 0;
}
