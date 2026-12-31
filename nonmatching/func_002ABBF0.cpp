#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_record_30c2.hpp"

struct GameLeafObject2ABBF0
{
    uint8_t unknown_000_00F[0x10];
    sceVu0FVECTOR vector_010;
    sceVu0FVECTOR vector_020;
    sceVu0FVECTOR vector_030;
    uint32_t value_040;
    uint8_t unknown_044_047[4];
    uint32_t value_048;
    uint8_t unknown_04C_14F[0x104];
    uint8_t state_150[0x100];
    uint8_t unknown_250_251[2];
    uint8_t state_252;
    uint8_t flag_253;
    uint8_t unknown_254_257[4];
    uint8_t countdown_258;
};
extern "C" uint32_t func_0013F530(void);
extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_0027BB20(void*);
extern "C" void func_0027C680(void*, uint32_t, uint32_t);
extern "C" uint32_t func_0027C130(void*);
extern "C" GameLeafRecord30C270* func_0030C270(uint32_t, uint32_t);
extern "C" uint32_t func_0012C520(void);
extern "C" void func_0027FFA0(uint16_t, sceVu0FVECTOR*, sceVu0FVECTOR*, uint32_t, uint16_t);
extern "C" uint32_t func_0027C120(void*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, sceVu0FVECTOR*, sceVu0FVECTOR*);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR*, float, float, float);
#endif
extern "C" void func_00123918(sceVu0FVECTOR*, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00124C38(sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" uint32_t func_0027DC60(void*, sceVu0FVECTOR*);

extern "C" uint32_t func_002ABBF0(GameLeafObject2ABBF0* self)
{
    if (self->flag_253 != 0) {
        func_0013F530();
        return 0;
    }
    for (int i = 0; i < 4; ++i) self->vector_020[i] = self->vector_010[i];
    void* sub = reinterpret_cast<uint8_t*>(self) + 0xD0;
    if (func_0027C1A0(sub) != 0) {
        func_0013F530();
        return 0;
    }
    if (self->countdown_258 != 0) --self->countdown_258;
    if (self->state_252 != 1) {
        if (self->state_252 != 0) goto update;
        {
            uint16_t* counter = reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(self) + 0x250);
            --*counter;
            if (*counter != 0) goto update;
            if (*counter == 0) {
                func_0027BB20(sub);
                func_0027C680(sub, self->value_040, self->value_048);
                ++self->state_252;
            }
        }
    }
    {
        uint32_t status = func_0027C130(sub);
        if (status == 3 || status == 2) {
            GameLeafRecord30C270* context = func_0030C270(self->value_040, self->value_048);
            uint32_t token = func_0012C520();
            func_0027FFA0(context->value_20, &self->vector_010, &self->vector_030, token, 0x1B);
            func_0013F530();
            return 0;
        }
    }
    if (func_0027C120(sub) != 0)
        self->countdown_258 = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x146);
    if (self->countdown_258 == 0) {
        sceVu0FVECTOR scaled;
        func_00123FF0(3.0f, &scaled, &self->vector_030);
        func_00123F20(&self->vector_010, &self->vector_010, &scaled);
    }
update:
    {
        sceVu0FVECTOR work[4]{};
        sceVu0FVECTOR translation;
        func_00124C48(&translation, 0.0f, 0.0f, 0.0f);
        func_00123918(work, &translation, &self->vector_030);
        func_00124C38(work, &self->vector_010);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x254) =
            func_0027DC60(reinterpret_cast<uint8_t*>(self) + 0x50, work);
    }
    return 0;
}
