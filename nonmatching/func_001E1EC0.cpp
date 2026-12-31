#include "ee_vu0_types.hpp"

struct GameLeafTransition1E1EC0
{
    uint32_t owner_00;
    int32_t x_04;
    int32_t y_08;
    int32_t width_0C;
    int32_t height_10;
    int32_t phase_14;
    int32_t delay_18;
    int32_t progress_1C;
};

extern "C" uint32_t func_00149BF0(uint32_t, int32_t, int32_t);
extern "C" uint32_t func_0012E030(int32_t selector);
extern "C" uint32_t func_0012E090(int32_t selector);
extern "C" void func_00124FE0(void*, const void*, uint32_t, uint32_t);
extern "C" void func_0013F530(void);

extern "C" uint32_t func_001E1EC0(GameLeafTransition1E1EC0* self)
{
    uint32_t object;
    uint32_t a;
    uint32_t b;
    uint32_t c;
    float first[4];
    float second[4];
    float current;
    float target;

    if (self->phase_14 == 2) {
        self->progress_1C -= 0x20;
        if (self->progress_1C < 1) {
            self->progress_1C = 0;
            func_0013F530();
            return 0;
        }
    } else if (self->phase_14 == 1) {
        if (self->delay_18 < 1) {
            ++self->phase_14;
        } else {
            --self->delay_18;
        }
    } else if (self->phase_14 == 0) {
        self->progress_1C += 0x20;
        if (self->progress_1C > 0x6f) {
            self->progress_1C = 0x70;
            ++self->phase_14;
        }
    }

    object = func_00149BF0(self->owner_00 + 0x28c, 0, 0);
    a = func_0012E030(-1);
    b = func_0012E090(-1);
    func_00124FE0(first, reinterpret_cast<const void*>(static_cast<uintptr_t>(object + 0x30)), a, b);

    object = func_00149BF0(self->owner_00 + 0x28c, 0, 1);
    a = func_0012E030(-1);
    b = func_0012E090(-1);
    func_00124FE0(second, reinterpret_cast<const void*>(static_cast<uintptr_t>(object + 0x30)), a, b);

    current = second[0] - first[0];
    if (current < 0.0f) current = -current;
    self->width_0C = (int32_t)(current * 2.5f);
    self->height_10 = self->width_0C;

    object = func_00149BF0(self->owner_00 + 0x28c, 0, 1);
    a = func_0012E030(-1);
    b = func_0012E090(-1);
    func_00124FE0(first, reinterpret_cast<const void*>(static_cast<uintptr_t>(object + 0x30)), a, b);
    target = (float)self->width_0C * 0.5f;
    self->x_04 = (int32_t)(first[0] - target);
    self->y_08 = (int32_t)(first[1] - target);
    return 0;
}
