#include "ee_vu0_types.hpp"
#include "ee_leaf_types.hpp"

struct GameLeafWaveControl20E6C0
{
    uint32_t object_00;
    int32_t mode_04;
    int32_t progress_08;
};

extern "C" uint32_t func_001517F0(uint32_t, int32_t, int32_t);
extern "C" void func_00153730(uint32_t, uint32_t);
extern "C" float func_00153FC0(uint32_t);
extern "C" void func_00153FD0(float, float, uint32_t);
extern "C" void func_00153A90(uint32_t, int32_t);
extern "C" int32_t func_00153760(uint32_t);
extern "C" void func_0012A8A0(int32_t, int32_t, int32_t, int32_t);
extern "C" void func_0013F530(void);

extern "C" uint32_t func_0020E6C0(GameLeafWaveControl20E6C0* self)
{
    uint32_t actor = func_001517F0(self->object_00, 0, 0);
    float value;

    if (BLEACH_GAME_GLOBAL_003408E8 == 1) {
        func_00153730(actor, 0);
        return 0;
    }
    func_00153730(actor, 0x1000);
    if (self->mode_04 == 3) {
        value = func_00153FC0(actor);
        self->progress_08 += 0x10;
        if (self->progress_08 >= 0x80) self->progress_08 = 0x80;
        value -= 0.2f;
        if (value <= 0.0f) {
            value = 0.0f;
            func_0012A8A0(0, 0, 0, 0);
            func_0013F530();
        }
        func_00153FD0(value, value, actor);
        func_00153A90(actor, self->progress_08);
    } else if (self->mode_04 == 2) {
        value = func_00153FC0(actor) + 0.2f;
        if (value >= 4.0f) {
            self->progress_08 -= 0x10;
            if (self->progress_08 < 1) func_0013F530();
        }
        func_00153FD0(value, value, actor);
        func_00153A90(actor, self->progress_08);
    } else if (self->mode_04 == 1) {
        if (func_00153760(actor) == 1) {
            func_0012A8A0(0, 0, 0, 0);
            func_0013F530();
        }
    } else if (self->mode_04 == 0 && func_00153760(actor) == 1) {
        func_0013F530();
    }
    return 0;
}
