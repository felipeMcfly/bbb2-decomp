#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" int32_t func_002BBB70(sceVu0FVECTOR*);
extern "C" uint32_t func_0013F470(void);
extern "C" void func_002B8C50(uint32_t);
extern "C" void* func_0016F170(uint32_t, int32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F530(void);
extern "C" int32_t func_0027C1A0(void*);
extern "C" int32_t func_0027C160(void*);
extern "C" int32_t func_0027C120(void*);
extern "C" void func_0030C270(uint32_t, uint32_t);
extern "C" void func_00123FF0(float, void*, void*);
extern "C" float func_00122FD8(float);
extern "C" void func_00123360(void*, int32_t);
extern "C" void func_00124200(void*, void*);
extern "C" void func_00124100(void*, void*, void*);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" void func_002BC600(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t, float, uint8_t);
extern "C" void func_0027DC60(void*, void*);
extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);

extern "C" int32_t func_002BBB70(sceVu0FVECTOR* object)
{
    uint8_t* const b = reinterpret_cast<uint8_t*>(object);
    const uint32_t context = func_0013F470();
    if (b[0x2AC] != 0) {
        func_002B8C50(context);
        void* first = func_0016F170(0x3000, 0);
        void* second = func_0016F170(0x3000, 1);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 10, b + 0x50, 0, 0);
        b[0x2AC] = 1;
        func_0013F5A0(0x002BBA40);
        return 1;
    }

    sceVu0FVECTOR* const previous = reinterpret_cast<sceVu0FVECTOR*>(b);
    sceVu0FVECTOR* const current = reinterpret_cast<sceVu0FVECTOR*>(b + 0x10);
    for (int i = 0; i < 4; ++i) (*current)[i] = (*previous)[i];
    if (func_0027C1A0(b + 0x120) != 0) {
        b[0x2AE] = 0;
        func_002B8C50(context);
        void* first = func_0016F170(0x3000, 0);
        void* second = func_0016F170(0x3000, 1);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 10, b + 0x50, 0, 0);
        b[0x2AC] = 1;
        func_0013F5A0(0x002BBA40);
        return 1;
    }
    if (func_0027C160(b + 0x120) != 0) {
        func_0030C270(*reinterpret_cast<uint32_t*>(b + 0x30), *reinterpret_cast<uint32_t*>(b + 0x34));
        b[0x2AE] = 0;
        func_002B8C50(context);
        void* first = func_0016F170(0x3000, 0);
        void* second = func_0016F170(0x3000, 1);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 10, b + 0x50, 0, 0);
        b[0x2AC] = 1;
        func_0013F5A0(0x002BBA40);
        return 1;
    }
    if (func_0027C120(b + 0x120) != 0) {
        uint8_t* selected = b;
        if ((b[0x197] & 1) != 0) {
            uint8_t* model = static_cast<uint8_t*>(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(b + 0x198)));
            if (model != 0) selected = model + 0xF0;
        }
        sceVu0FVECTOR local;
        for (int i = 0; i < 4; ++i) local[i] = *reinterpret_cast<float*>(selected + i * 4);
        local[1] = *reinterpret_cast<float*>(b + 4);
        float* const angle_value = reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(b + 0x90));
        func_002BC600(local, b + 0x20,
                      *reinterpret_cast<uint32_t*>(b + 0x30), *reinterpret_cast<uint32_t*>(b + 0x34),
                      *reinterpret_cast<uint32_t*>(b + 0x38), *reinterpret_cast<uint32_t*>(b + 0x3C),
                      angle_value[1], b[0x2AD]);
        func_0013F530();
        return 0;
    }

    sceVu0FVECTOR base;
    func_00123FF0(*reinterpret_cast<float*>(b + 4), base, object + 2);
    if (b[0x2AD] != 0) {
        uint16_t* const angle_index = reinterpret_cast<uint16_t*>(b + 0x2A2);
        const uint16_t previous_index = *angle_index;
        *angle_index = static_cast<uint16_t>(previous_index + 1);
        const float angle = func_00122FD8((static_cast<float>(previous_index) / 60.0f) * 6.2831855f);
        sceVu0FMATRIX spin;
        sceVu0FMATRIX rotate;
        func_00123360(spin, 0x400);
        func_00124200(rotate, object + 2);
        func_00124100(rotate, rotate, spin);
        float* const angle_value = reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(b + 0x90));
        func_00123FF0(angle * 10.0f - *angle_value, rotate, rotate);
        func_00123F20(base, base, rotate);
        if (*angle_index > 0x3B) *angle_index = 0;
        *angle_value = angle * 10.0f;
    }
    func_00123F20(object, object, base);
    const uint16_t fade = *reinterpret_cast<uint16_t*>(b + 0x2A0);
    if (fade <= 20) {
        const float scale = static_cast<float>(fade) / 20.0f;
        for (int i = 0; i < 5; ++i) {
            float* output = reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(b + 0x148) + i * 0x30 + 0x20);
            const float* input = reinterpret_cast<const float*>(0x003316C0 + i * 0x30 + 0x20);
            *output = scale * *input;
        }
        for (int i = 0; i < 3; ++i) {
            float* output = reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(b + 0x210) + i * 0x20 + 0x10);
            const float* input = reinterpret_cast<const float*>(0x003317B0 + i * 0x20 + 0x10);
            *output = scale * *input;
        }
    }
    func_0027DC60(b + 0xA0, b + 0x50);
    uint16_t* const frame = reinterpret_cast<uint16_t*>(b + 0x2A0);
    const uint16_t old_frame = *frame;
    *frame = static_cast<uint16_t>(old_frame + 1);
    if ((old_frame & 3) == 0) {
        void* first = func_0016F170(0x3000, 0);
        void* second = func_0016F170(0x3000, 1);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 6, b + 0x50, 0, 0);
    }
    *reinterpret_cast<uint32_t*>(b + 0x2A8) = func_002915F0(70.0f, 0x38D, object, *reinterpret_cast<uint32_t*>(b + 0x2A8), 0x80);
    return 0;
}
