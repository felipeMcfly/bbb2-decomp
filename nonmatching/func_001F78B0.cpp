#include "ee_vu0_types.hpp"

extern "C" uint32_t func_00245A10(uint32_t);
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" void func_0013F530();
extern "C" uint8_t func_00247FB0();
extern "C" float func_00246770(uint8_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_001F8290(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001484E0(float, float, float, float, uint32_t);
extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123918(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_001460C0(void*);
extern "C" uint32_t func_0030F4C0(float, float, void*, void*, uint32_t, uint32_t);
extern "C" void func_0030D290(void*);

struct Object1F78B0 {
    uint32_t owner_00;
    uint32_t render_04;
    uint8_t unknown_008_01F[0x18];
    sceVu0FVECTOR transform_020;
    uint8_t unknown_030_04F[0x20];
    sceVu0FVECTOR position_050;
    sceVu0FVECTOR previous_060;
    sceVu0FVECTOR velocity_070;
    uint32_t resource_080;
    uint32_t resource_084;
    uint32_t resource_088;
    uint32_t resource_08C;
    uint32_t resource_090;
    uint8_t unknown_094_10B[0x78];
    uint8_t query_10C[16];
    uint8_t unknown_11C_1EB[0xD0];
    int32_t lifetime_1EC;
    uint8_t unknown_1F0_203[0x14];
    int32_t blink_count_204;
    int32_t blink_delay_208;
    int32_t blink_rate_20C;
    uint8_t unknown_210_21F[0x10];
};

extern "C" uint32_t func_001F78B0(Object1F78B0* o) {
    if (func_00245A10(o->resource_090) == 0) {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
        func_0013F530();
        return 0;
    }
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(o) + 0x1F4) != 0) {
        if (o->lifetime_1EC < 1) {
            float value = func_00246770(func_00247FB0());
            if (o->position_050[1] < value)
                func_00291940(70.0f, 0x5A2, &o->position_050, 0, 0x80);
            func_001F8290(o->transform_020, o->resource_080,
                          o->resource_088, o->resource_08C, o->resource_090);
            func_0013F530();
            return 0;
        }
        --o->lifetime_1EC;
        if (o->lifetime_1EC < 0x96) {
            o->blink_rate_20C = o->lifetime_1EC >> 3;
            if (o->blink_delay_208 < 1) {
                if (o->blink_count_204 == 0)
                    func_001484E0(1.0f, 1.0f, 1.0f, 1.0f, o->render_04);
                else
                    func_001484E0(1.0f, 0.5f, 0.5f, 1.0f, o->render_04);
                o->blink_delay_208 = o->blink_rate_20C;
                o->blink_count_204 ^= 1;
            } else {
                --o->blink_delay_208;
                if (o->blink_rate_20C < o->blink_delay_208) {
                    o->blink_delay_208 = o->blink_rate_20C;
                    if (o->blink_delay_208 < 2) o->blink_delay_208 = 1;
                }
            }
        }
    }
    func_0030B3B0(o->owner_00, o);
    for (int i = 0; i != 4; ++i) o->previous_060[i] = o->position_050[i];
    o->position_050[1] += 0.18f;
    func_00123F20(o->position_050, o->position_050, o->velocity_070);
    uint32_t* output = reinterpret_cast<uint32_t*>(o->render_04 + 0x10);
    const uint32_t* matrix = reinterpret_cast<const uint32_t*>(o->transform_020);
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(o) + 0x1F4) != 0) {
        uint32_t prev[4], curr[4];
        for (int j = 0; j != 4; ++j) {
            prev[j] = reinterpret_cast<uint32_t*>(o->transform_020)[j];
            curr[j] = reinterpret_cast<uint32_t*>(o->transform_020)[j + 4];
        }
        func_00123918(o->transform_020, prev, curr);
        func_00124C38(o->transform_020, prev);
    }
    for (int i = 0; i != 8; ++i) output[i] = matrix[i];
    func_001460C0(reinterpret_cast<void*>(o->render_04));
    if (func_0030F4C0(1.0f, 1.0f, o->query_10C, o, 0, 0) != 0)
        func_0030D290(o->query_10C);
    return 0;
}
