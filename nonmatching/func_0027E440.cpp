#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" uint32_t func_0013F440(void* object);
extern "C" void func_0013F530(void);
extern "C" uint32_t func_00245590(void);
extern "C" void func_00149DF0(float scale, void* object, uint32_t value,
                                uint32_t mode);
extern "C" void func_0030BA40(void* context, uint16_t value);
extern "C" void func_0030BCE0(void* context, const char* name);
extern "C" void func_0030BCD0(void* context, const char* name);
extern "C" void func_00148620(void* object);
extern "C" void func_00313650(void* subobject, uint32_t value, uint32_t mode);
extern "C" void func_00124180(float x, float y, float z,
                                sceVu0FVECTOR* output);
extern "C" void func_00124048(sceVu0FVECTOR* output,
                                const sceVu0FVECTOR* first, ...);
extern "C" void func_00123F20(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second);
extern "C" void func_0012C3A0(sceVu0FMATRIX* output,
                               const sceVu0FMATRIX* source);
extern "C" void func_00124C38(sceVu0FMATRIX* output,
                               const sceVu0FMATRIX* source);
extern "C" void func_0013F5A0(const char* name);
extern "C" void func_0013F590(const char* name);
extern "C" void func_0013F570(const char* name);
extern "C" const char global_0027E310[];
extern "C" const char global_0027E1B0[];
extern "C" const char global_0027DFA0[];
extern "C" const char global_0027DF30[];
extern "C" const char global_0027DF00[];

extern "C" uint32_t func_0027E440(GameLeafObject27E440* self)
{
    if (self->state_C0 != 0 && func_0013F440(self) != 0)
    {
        func_0013F530();
        return 0;
    }

    if (func_00245590() != 0)
        self->flags_D8 = static_cast<uint8_t>((self->flags_D8 & 0xF7u) | 8u);

    func_00149DF0(6.0f, self, self->value_C4, 0);
    func_0030BA40(reinterpret_cast<void*>(static_cast<uintptr_t>(self->context_08)),
                  self->value_D4);
    func_0030BCE0(reinterpret_cast<void*>(static_cast<uintptr_t>(self->context_08)),
                  global_0027E310);
    if ((self->flags_D8 & 1u) != 0)
        func_0030BCD0(reinterpret_cast<void*>(static_cast<uintptr_t>(self->context_08)),
                      global_0027E1B0);

    if (self->owner_04 != 0)
        func_00148620(reinterpret_cast<void*>(static_cast<uintptr_t>(self->owner_04)));

    func_00313650(&self->subobject_14[0], self->value_C8, 0);

    for (uint32_t row = 0; row < 4; ++row)
        for (uint32_t column = 0; column < 4; ++column)
            self->matrix_40[row][column] = self->matrix_80[row][column];

    {
        const float* position = reinterpret_cast<const float*>(
            static_cast<uintptr_t>(self->context_08) + 0x50u);
        func_00124180(position[0], position[1], position[2],
                      &self->matrix_40[0]);
    }

    if (self->state_C0 != 0)
    {
        if (self->mode_D6 == 2)
        {
            func_00123F20(&self->matrix_40[3], &self->matrix_40[3],
                          reinterpret_cast<const sceVu0FVECTOR*>(
                              static_cast<uintptr_t>(self->state_C0) + 0x30u));
        }
        else if (self->mode_D6 == 0)
        {
            func_00124048(&self->matrix_40[0], &self->matrix_40[0]);
        }
        else
        {
            sceVu0FMATRIX temporary;
            func_0012C3A0(&temporary,
                          reinterpret_cast<const sceVu0FMATRIX*>(
                              static_cast<uintptr_t>(self->state_C0) + 0x20u));
            func_00124C38(&temporary,
                          reinterpret_cast<const sceVu0FMATRIX*>(
                              static_cast<uintptr_t>(self->state_C0) + 0x30u));
            func_00124048(&self->matrix_40[0], &self->matrix_40[0], &temporary);
        }
    }

    func_0013F5A0(global_0027DFA0);
    func_0013F590(global_0027DF30);
    func_0013F570(global_0027DF00);
    return 1;
}
