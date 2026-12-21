#include "game_leaf_object_2c.hpp"

extern "C" uint32_t func_0027C1A0(uint32_t* resource);
extern "C" void func_0013F530();
extern "C" float func_0030C0D0(sceVu0FVECTOR* position);
extern "C" void func_00123408(float angle, sceVu0FVECTOR* output);
extern "C" void func_00124C38(sceVu0FVECTOR* matrix,
                                GameLeafCallback2CF8C0* owner);
extern "C" void func_0027DC60(uint8_t* destination, sceVu0FVECTOR* source);

extern "C" int32_t func_002CF8C0(GameLeafCallback2CF8C0* self)
{
    float progress = 0.0f;
    uint16_t frame;
    GameLeafCallbackOutput2CF8C0* output;
    sceVu0FVECTOR matrix[4];

    if (func_0027C1A0(&self->resource_E8) != 0) {
        func_0013F530();
        return 0;
    }

    if (self->state_24A != 2) {
        if (self->state_24A != 1) {
            if (self->state_24A != 0) {
                goto update;
            }
            frame = self->counter_248;
            self->counter_248 = (uint16_t)(frame + 1);
            if (frame < 5) {
                goto update;
            }
            self->flags_24C = (uint8_t)((self->flags_24C & 0xFE) | 1);
            self->counter_248 = 0;
            ++self->state_24A;
        }

        frame = self->counter_248;
        progress = (float)frame / 10.0f;
        self->counter_248 = (uint16_t)(frame + 1);
        if (frame < 10) {
            goto update;
        }
        self->flags_24C &= 0xFE;
        self->counter_248 = 0;
        ++self->state_24A;
    }

    frame = self->counter_248;
    self->counter_248 = (uint16_t)(frame + 1);
    if (frame >= 8) {
        func_0013F530();
        return 0;
    }

update:
    func_00123408(func_0030C0D0(&self->position_020), &matrix[0]);
    func_00124C38(&matrix[0], self);
    func_0027DC60(reinterpret_cast<uint8_t*>(&self->matrix_040), &matrix[0]);
    output = reinterpret_cast<GameLeafCallbackOutput2CF8C0*>(self->resource_E8);
    output->first_04 = self->value_240 + progress * -30.0f;
    output->second_14 = self->value_244 + progress * -30.0f;
    return 0;
}
