#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_003409D8;
extern "C" int32_t func_00131B00();
extern "C" int32_t func_00131AD0();
extern "C" int32_t func_002EA760(int32_t, uint32_t);
extern "C" int32_t func_00137D70(int32_t);
extern "C" void func_002DA680(void*, int32_t);
extern "C" float func_00131960();
extern "C" void func_002D9250(void*);
extern "C" void func_002D9A50(void*);
extern "C" void func_002D9940(void*);
extern "C" void func_002D8F90(void*);
extern "C" void func_002DA420(void*, uint32_t, int16_t, int16_t);
extern "C" void func_0013F530();

struct GameLeafParticle2D8C60 {
    int16_t x_00, y_02, speed_04;
    uint8_t mode_06, scale_07;
    uint32_t owner_08;
    int16_t value_0C, value_0E;
    uint8_t unknown_10_47[0x38];
    uint8_t color_48[4];
    uint8_t unknown_4C_77[0x2C];
    uint32_t display_78;
    uint8_t unknown_7C_83[8];
    int16_t offset_84, drift_86;
    uint32_t flags_88;
    uint8_t unknown_8C_93[8];
    float y_94, velocity_98;
    uint8_t unknown_9C_A3[8];
    int16_t angle_A4, angle_A6;
    uint8_t unknown_A8_AB[4];
    int16_t model_AC;
    uint8_t unknown_AE_B1[4];
    uint16_t blend_B2;
    uint8_t unknown_B4, current_B5, delta_B6;
    uint8_t unknown_B7_BD[7];
    uint16_t fade_BE;
    uint8_t unknown_C0_C3[4];
    uint32_t resource_C4;
    uint32_t fallback_C8;
};

extern "C" int32_t func_002D8C60(GameLeafParticle2D8C60* p)
{
    int32_t resource;
    int32_t value;
    if (p->resource_C4 != 0xFFFFFFFFu && func_00131B00() != 0) {
        resource = func_002EA760(p->model_AC, p->resource_C4);
        resource = func_00137D70(resource);
        if (p != 0) func_002DA680(&p->display_78, resource);
        p->resource_C4 = 0xFFFFFFFFu;
        global_003409D8 |= 1;
    }
    if (p->fallback_C8 != 0 && func_00131B00() != 0) {
        if (p != 0) func_002DA680(&p->display_78, static_cast<int32_t>(p->fallback_C8));
        p->fallback_C8 = 0;
        global_003409D8 |= 1;
    }
    if ((global_003409D8 & 1) != 0 && func_00131AD0() != 0) global_003409D8 &= ~1u;
    if ((global_003409D8 & 1) == 0 && p != 0) func_002DA680(&p->display_78, 0);
    if (p->offset_84 != 0) {
        p->drift_86 = static_cast<int16_t>(p->drift_86 + 3);
        p->offset_84 = static_cast<int16_t>(p->offset_84 + p->drift_86);
        if (p->offset_84 > 0) p->offset_84 = 0;
    }
    p->speed_04 = static_cast<int16_t>(static_cast<float>(p->speed_04) * (static_cast<float>(p->scale_07) / 100.0f));
    if (p->speed_04 == 0) { p->x_00 = 0; p->y_02 = 0; }
    else {
        p->x_00 = static_cast<int16_t>(static_cast<float>(p->speed_04) * (func_00131960() - 0.5f));
        p->y_02 = static_cast<int16_t>(static_cast<float>(p->speed_04) * (func_00131960() - 0.5f));
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(p) + 6) == 2) p->y_02 = 0;
        else if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(p) + 6) == 1) p->x_00 = 0;
    }
    func_002D9250(p); func_002D9A50(p); func_002D9940(p); func_002D8F90(p);
    if (p->blend_B2 == 0) p->current_B5 = p->delta_B6;
    else { p->current_B5 = static_cast<uint8_t>(p->current_B5 + static_cast<int8_t>((static_cast<int32_t>(p->delta_B6) - p->current_B5) / p->blend_B2)); --p->blend_B2; }
    if (p->fade_BE != 0) { p->y_94 += p->velocity_98; --p->fade_BE; }
    func_002DA420(&p->color_48, p->owner_08, p->angle_A4, p->angle_A6);
    if ((p->flags_88 & 0x40) != 0 && (p->flags_88 & 1) != 0) func_0013F530();
    value = 0;
    return value;
}
