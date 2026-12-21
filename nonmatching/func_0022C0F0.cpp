#include "game_leaf_wave_slice_candidates.hpp"

extern "C" int32_t global_00388F50[];

extern "C" int32_t func_0027C1A0(void* object);
extern "C" int32_t func_0027C160(void* object);
extern "C" void func_0013F530(void);
extern "C" void func_00123F20(const sceVu0FVECTOR* source,
                               const sceVu0FVECTOR* input,
                               const sceVu0FVECTOR* output);
extern "C" uint64_t func_0014ACF0(void* object, int32_t mask, int32_t enabled);
extern "C" void func_0027EF30(int32_t kind, void* object,
                               int32_t arg2, int32_t arg3);
extern "C" void func_00123818(float angle, sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input);
extern "C" void func_00124100(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input);

extern "C" int32_t func_0022C0F0(GameLeafObject22C0F0* self)
{
    GameLeafObject22C2D0* child;
    uint64_t flags;
    sceVu0FVECTOR temporary;

    child = reinterpret_cast<GameLeafObject22C2D0*>(
        static_cast<uintptr_t>(self->object_060));
    if (func_0027C1A0(&self->subobject_080) != 0) {
        func_0013F530();
        return 0;
    }

    // 0x00388F50 is indexed by the two words loaded at +0x58 and +0x54.
    if (self->value_054 != global_00388F50[self->index_058]) {
        func_0013F530();
        return 0;
    }

    if (self->state_22C == 0) {
        self->vector_070[0] = child->vector_040[0];
        self->vector_070[1] = child->vector_040[1];
        self->vector_070[2] = child->vector_040[2];
        self->vector_070[3] = child->vector_040[3];
        func_00123F20(&child->vector_040, &child->vector_040, &self->vector_040);
        self->vector_040[1] += 0.2f;

        flags = func_0014ACF0(&self->unknown_110_12F[0], 0xA00, 1);
        if ((flags & 0x20u) != 0) {
            ++self->state_22C;
            func_0027EF30(0x1B, &child->unknown_000_03F[0x10], 0, 0);
        } else if ((flags & 0x40u) != 0) {
            func_00123818(3.141592741f, &temporary, &self->vector_130);
            func_00124100(&self->vector_040, &self->vector_040, &temporary);
            func_00123FF0(-0.7f, &self->vector_040, &self->vector_040);
        } else if ((flags & 0x1E0u) != 0) {
            self->vector_040[0] *= -0.7f;
            self->vector_040[2] *= -0.7f;
        }
    }

    if (func_0027C160(&self->subobject_080) != 0 || self->subobject_080.flag_19 != 0) {
        func_0013F530();
    }
    return 0;
}
