#include "ee_vu0_types.hpp"

struct GameLeafSprite2D9CA0
{
    int16_t x_00;
    int16_t y_02;
    uint8_t unknown_04_7F[0x7c];
    uint32_t flags_80;
    int16_t anchor_84;
    uint16_t unknown_86;
    int16_t base_x_88;
    int16_t base_y_8A;
    uint8_t unknown_8C_8F[4];
    float scale_90;
    float width_94;
    uint8_t unknown_98_9F[8];
    uint32_t owner_A0;
    uint8_t unknown_A4_B3[0x10];
    uint8_t alpha_B4;
    uint8_t color_B5;
    uint8_t unknown_B6_CB[0x16];
    uint32_t cached_C0;
    uint8_t unknown_C4_CB[8];
    uint32_t cached_CC;
    uint8_t unknown_D0_D3[4];
};

extern "C" int32_t func_002D9EC0(uint32_t*, uint32_t, int32_t);
extern "C" uint32_t func_002E51D0(uint32_t);
extern "C" uint32_t func_002E5140(uint32_t);
extern "C" uint32_t func_002E52C0(uint32_t, int32_t);
extern "C" void func_0030A720(uint32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t func_0030A940(uint32_t, uint32_t, uint32_t);
extern "C" void func_0030AAF0(uint32_t, float, float);
extern "C" void func_0030AC60(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0030AA30(uint32_t, uint32_t);
extern "C" void func_0030ABB0(uint32_t, int32_t, int32_t);
extern "C" void func_0030ABF0(uint32_t, uint32_t);
extern "C" void func_0030A400(uint32_t, uint32_t);

extern "C" void func_002D9CA0(GameLeafSprite2D9CA0* self, int32_t frame, int32_t reset)
{
    uint32_t handle;
    uint32_t resource;
    uint32_t index_value;
    uint32_t alpha;
    float value;
    uint32_t color;

    if (self == 0 || frame < 0) return;
    if (reset == 0) {
        index_value = 0;
        handle = (uint32_t)func_002D9EC0(&index_value, self->owner_A0, frame);
        if ((int32_t)handle == -1) return;
        if (self->cached_CC == handle) {
            func_0030A400(*(uint32_t*)((uint8_t*)self + 8), index_value);
        } else {
            if (handle == 0) {
                resource = self->owner_A0;
            } else {
                resource = func_002E51D0(self->owner_A0);
                resource = func_002E5140(resource);
                resource = func_002E52C0(resource, (int32_t)handle - 1);
            }
            func_0030A720(*(uint32_t*)((uint8_t*)self + 8));
            resource = func_00137D70(resource);
            handle = func_0030A940(resource, index_value, 0x3f);
            *(uint32_t*)((uint8_t*)self + 8) = handle;
            self->cached_CC = (uint32_t)(int32_t)handle;
            func_0030AAF0(handle, self->width_94, self->width_94);
            color = self->color_B5;
            func_0030AC60(handle, color, color, color);
            func_0030AA30(handle, (self->flags_80 & 4) != 0);
            func_0030ABB0(handle,
                ((int32_t)*(int16_t*)((uint8_t*)self + 0xA4) + self->x_00) * 16,
                ((int32_t)*(int16_t*)((uint8_t*)self + 0xA6) + self->y_02 + self->anchor_84) * 16);
            value = (float)self->alpha_B4 * self->scale_90;
            if (value >= 2147483648.0f) value -= 2147483648.0f;
            alpha = (uint32_t)(int32_t)value & 0xff;
            func_0030ABF0(handle, alpha);
        }
    }
    *(int32_t*)((uint8_t*)self + 0x20) = -1;
    *(int32_t*)((uint8_t*)self + 0x24) = -1;
    *(int32_t*)((uint8_t*)self + 0x1c) = frame * 10 + 1;
    *(int32_t*)((uint8_t*)self + 0x30) = -1;
    *(int32_t*)((uint8_t*)self + 0x2c) = frame * 10 + 2;
}
