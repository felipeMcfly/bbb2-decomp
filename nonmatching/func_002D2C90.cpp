#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" uint32_t func_0013F470(void);
extern "C" void func_002C3AF0(uint32_t);
extern "C" uint32_t func_00149CA0(uint32_t, uint32_t);
extern "C" uint32_t func_00149BF0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00123EF0(sceVu0FVECTOR*, const sceVu0FVECTOR*, int32_t);
extern "C" void func_00124200(sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_0027C990(uint32_t, void*, sceVu0FVECTOR*, uint32_t);
extern "C" uint32_t func_002C3AC0(uint32_t, uint8_t);
extern "C" void func_0027C7F0(uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C8B0(uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_00333430[];
extern "C" uint8_t global_002D2AB0[];
extern "C" uint8_t global_002D2A70[];

extern "C" int32_t func_002D2C90(GameLeafObject2D2C90* self)
{
    uint32_t context = func_0013F470();
    func_002C3AF0(context);
    for (int i = 0; i < 4; ++i)
        self->vector_00[i] = self->source_30->resource_04->vector_40[i];

    sceVu0FVECTOR* transform = &self->vector_10;
    uint16_t selector;
    if ((self->flags_4C & 0x02) != 0) {
        uint32_t count = func_00149CA0(bleach::pc::ee_address(self->source_30), 0);
        uint32_t index = func_00149BF0(bleach::pc::ee_address(self->source_30), 0, count - 1);
        func_00123EF0(transform, &self->vector_00, static_cast<int32_t>(index + 0x30));
        func_00124200(transform, transform);
        func_00123F20(transform, &self->vector_00, transform);
        selector = self->value_44;
    } else {
        func_00123FF0(-1.0f, transform, &self->vector_20);
        func_00123F20(transform, &self->vector_00, transform);
        selector = self->value_44;
    }
    uint32_t handle = self->resource_50;
    func_0027C990(handle, self, transform, selector);
    if ((self->flags_4C & 1) != 0)
        func_0027C7F0(handle, func_002C3AC0(context, self->selector_46), global_00333430, 8, 0);
    else
        func_0027C8B0(handle, self->value_3C, global_00333430, 8, 0);
    func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)), self->value_34, self->value_38);
    func_0027C6F0(handle, self->value_40);
    func_0013F5A0(global_002D2AB0);
    func_0013F570(global_002D2A70);
    return 1;
}
