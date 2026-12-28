#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" int32_t func_0027C120(void*);
extern "C" void func_0013F530();
extern "C" int32_t func_001319B0();
extern "C" int32_t func_00131920();
extern "C" float func_00131960();
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_00123360(float*, int16_t);
extern "C" void func_00124100(float*, float*, float*);
extern "C" void func_00123F20(float*, float*, float*);
extern "C" void func_00123EF0(float*, float*, float*);
extern "C" void func_00124200(sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void* func_002CB350(uint32_t);
extern "C" void func_002BCAD0(sceVu0FVECTOR, sceVu0FVECTOR, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_002915F0(uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" int32_t global_00340398;
extern "C" int32_t global_0034039C;
extern "C" float global_003403A0;
extern "C" float global_003403A4;
extern "C" float global_003403A8;

struct GameLeafCallback2BC2B0 {
    sceVu0FMATRIX transform_00;
    sceVu0FMATRIX previous_10;
    uint8_t unknown_20_2F[0x10];
    uint32_t owner_30;
    uint8_t unknown_34_3F[0x0C];
    uint32_t attachment_40;
    uint16_t lifetime_44;
    uint16_t timer_46;
    uint32_t resource_48;
    uint32_t secondary_4C;
    uint8_t unknown_50_1CF[0x180];
    uint8_t active_1D0;
};

extern "C" int32_t func_002BC2B0(GameLeafCallback2BC2B0* self)
{
    int16_t remaining = (int16_t)(self->lifetime_44 - 1);
    self->lifetime_44 = (uint16_t)remaining;
    if (remaining == 0) { func_0013F530(); return 0; }
    self->previous_10[0][0] = self->transform_00[0][0];
    if (func_0027C1A0((uint8_t*)self + 0x50) != 0) { func_0013F530(); return 0; }
    if (self->active_1D0 != 0) {
        if (self->attachment_40 == 0 && func_0027C120((uint8_t*)self + 0x50) != 0 &&
            (*((uint8_t*)self + 0xC7) & 1u) != 0)
            self->attachment_40 = *(uint32_t*)((uint8_t*)self + 0xC8);
        if (self->timer_46 == 0) {
            sceVu0FVECTOR direction, rotation, scratch;
            int32_t random = func_001319B0();
            self->timer_46 = (uint16_t)global_00340398 + (uint16_t)(random % global_0034039C);
            func_00124C48(0.0f, 0.0f, -global_003403A0, direction);
            func_00123360(scratch, (int16_t)func_00131920());
            func_00124100(direction, direction, (float*)scratch);
            float y = -global_003403A4 * func_00131960() - global_003403A8;
            void* target = func_002CB350(self->attachment_40);
            if (target == 0) {
                func_00124C48(0.0f, y + 20.0f, 0.0f, rotation);
                func_00123EF0(rotation, rotation, (float*)direction);
                func_00124200(rotation, rotation);
                func_00123F20((float*)direction, (float*)direction, (float*)self->transform_00);
            } else {
                func_00123F20((float*)direction, (float*)direction, (float*)self->transform_00);
                func_00123EF0(rotation, *(float**)((uint8_t*)target + 0xF0), (float*)direction);
                func_00124200(rotation, rotation);
            }
            func_002BCAD0(direction, rotation, self->owner_30, *(uint32_t*)((uint8_t*)self + 0x38),
                *(uint32_t*)((uint8_t*)self + 0x3C), self->resource_48, self->attachment_40);
            self->secondary_4C = func_002915F0(0x428C0000u, 0x38Du, self, self->secondary_4C, 0x80u);
        } else {
            --self->timer_46;
            self->secondary_4C = func_002915F0(0x428C0000u, 0x38Du, self, self->secondary_4C, 0x80u);
        }
    } else self->secondary_4C = func_002915F0(0x428C0000u, 0x38Du, self, self->secondary_4C, 0x80u);
    return 0;
}
