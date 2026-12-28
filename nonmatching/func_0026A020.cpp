#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" float func_00124200(const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123FF0(sceVu0FVECTOR, float, const sceVu0FVECTOR);
extern "C" float func_00256670(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_0025EE30(GameTaskObject*, uint32_t);
extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" int32_t func_00276BD0(GameTaskObject*);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" uint32_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);

extern "C" uint32_t func_0026A020(GameTaskObject* self)
{
    sceVu0FVECTOR direction;
    uint8_t* bytes = (uint8_t*)self;
    sceVu0FVECTOR* source_vector = (sceVu0FVECTOR*)(bytes + 0x3f0);
    uint32_t first_key;
    uint32_t second_key;
    uint32_t action;
    uint32_t callback;
    float attenuation;

    if (bytes[0x3c8] == 2) {
        first_key = 0x276; second_key = 0x277; action = 0x801f;
    } else if (bytes[0x3c8] == 3) {
        first_key = 0x278; second_key = 0x279; action = 0x8020;
    } else {
        first_key = 0x274; second_key = 0x275; action = 0x8015;
    }

    if (self->state_27E != 1) {
        if (self->state_27E != 0) return 0;
        if ((self->flags_48F & 0x80) != 0) return func_002600F0(self, 0x201c);
        func_00124C48(direction, (*source_vector)[0], 0.0f, (*source_vector)[2]);
        if (func_00124200(direction, direction) <= 0.0f) direction[3] = 1.0f;
        func_00123FF0(self->vector_110, -1.0f, direction);
        attenuation = func_00256670(self->value_2DC, first_key, 0);
        func_00123FF0(self->vector_A60, attenuation, direction);
        callback = func_0025EE30(self, action);
        self->state_27E = (int8_t)(self->state_27E + 1);
    }
    if (func_00277AC0(self) != 0) return func_002600F0(self, 9);
    if (func_00276BD0(self) != 0) return func_002600F0(self, 0x13);
    self->flags_4B9 = (uint8_t)((self->flags_4B9 & 0xfe) | 1);
    if (func_0025EE20(self) != 0) return func_002600F0(self, 0xb);
    attenuation = func_00256670(self->value_2DC, second_key, 0);
    self->vector_A60[0] *= attenuation;
    attenuation = func_00256670(self->value_2DC, second_key, 0);
    self->vector_A60[2] *= attenuation;
    func_00123F20(self->vector_F0, self->vector_F0, self->vector_A60);
    return 0;
}
