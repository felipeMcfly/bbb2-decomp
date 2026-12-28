// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0020C940-0x0020CB27; boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_0025EE20(void*);
extern "C" int32_t func_002600F0(void*, uint32_t);
extern "C" void func_00292A00(void*, void*, int32_t, int32_t, int32_t, int32_t, int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_0020D9A0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_002789A0(float, void*);

extern "C" int32_t func_0020C940(GameLeafObject2BA320* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    int8_t state = object->state_27E;
    if (state == 2) {
        if (func_0025EE20(object) != 0)
            return func_002600F0(object, 1u);
    } else {
        if (state != 1) {
            if (state != 0)
                goto finish;
            bytes[0x48C] = static_cast<uint8_t>((bytes[0x48C] & 0xFEu) | 1u);
            func_0025EE30(object, 0x4007u);
            object->state_27E = static_cast<int8_t>(object->state_27E + 1);
        }
        func_0025EE20(object);
        uint8_t* const record = *reinterpret_cast<uint8_t**>(bytes + 0x294);
        if (static_cast<int8_t>(record[0xA5]) != 0) {
            func_00292A00(object, bytes + 0x780, static_cast<int8_t>(record[0xA5]), 1, 255, 255, 255);
            record[0xA5] = 0;
        }
        if ((bytes[0x48C] & 1u) != 0) {
            if (static_cast<int8_t>(record[0xA6]) == 1) {
                func_00124C48(0.0f, 6.0f, 0.0f, reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x130));
                record[0xA6] = 2;
            }
            if (static_cast<int8_t>(record[0xA6]) == 2) {
                *reinterpret_cast<float*>(bytes + 0x134) += 0.2f;
                func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(bytes + 0xF0),
                              reinterpret_cast<const sceVu0FVECTOR*>(bytes + 0xF0),
                              reinterpret_cast<const sceVu0FVECTOR*>(bytes + 0x130));
            }
        } else {
            bytes[0x48C] &= 0xFEu;
            func_0025EE30(object, 0x4008u);
            func_0025EE20(object);
            state = static_cast<int8_t>(object->state_27E + 1);
            object->state_27E = state;
            void* const result = func_00149BF0(bytes + 0x28C, 0, 0);
            func_0020D9A0(result, *reinterpret_cast<uint32_t*>(bytes + 0x2E0), 8u,
                          bytes[0x13], *reinterpret_cast<uint32_t*>(bytes + 8));
        }
    }
finish:
    func_002789A0(0.38f, object);
    return 0;
}
