#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);
extern "C" void func_00124C38(void*, const sceVu0FVECTOR*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027DC60(void*, void*);

extern "C" int32_t func_002BED70(GameLeafCallback2BED70* self)
{
    for (int i = 0; i < 4; ++i)
        self->vector_50[i] = self->vector_40[i];
    if (func_0027C1A0(self->subobject_110) != 0) {
        func_0013F530();
        return 0;
    }
    if (self->state_292 == 2) {
        if (self->counter_290 < 0x1E) ++self->counter_290;
        else {
            uint32_t first = func_0016F170(0x100, 0);
            uint32_t second = func_0016F170(0x100, 1);
            func_0027EC70(first, second, 0x12, self, 0, 0);
            func_0013F530();
            return 0;
        }
    } else if (self->state_292 == 1) {
        sceVu0FVECTOR scratch;
        func_00123FF0(self->value_7C, &scratch, &self->vector_60);
        func_00123F20(&self->vector_40, &self->vector_40, &scratch);
        func_00124C38(self, &self->vector_40);
    } else if (self->state_292 == 0) {
        func_00124C38(self, &self->vector_40);
        if (self->counter_290 < 0x0F) ++self->counter_290;
        else {
            self->flags_294 &= 0xFE;
            ++self->state_292;
        }
    }
    func_0027DC60(&self->subobject_90, self);
    self->flags_12E = (self->flags_294 & 1) == 0 ? 1 : 0;
    return 0;
}
