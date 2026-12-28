#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_001236E8(sceVu0FMATRIX* result, int16_t x, int16_t y, int16_t z);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* result);
#endif
extern "C" void func_00124048(sceVu0FMATRIX* result, const sceVu0FMATRIX* source,
                               const sceVu0FMATRIX* transform);
extern "C" int32_t func_00149D00(void* subobject, int16_t entry, uint16_t model);
extern "C" sceVu0FMATRIX* func_00145960(uint32_t resource);
extern "C" void func_0027EF30(int32_t selector, const sceVu0FMATRIX* transform,
                               int32_t arg2, int32_t arg3);

extern "C" void func_0024C680(GameTaskObject* object, GameTaskCommand24C680* command)
{
    int32_t selector = command->selector_00;
    if ((object->flags_4BE & 0x80U) != 0)
    {
        if (selector == 0)
        {
            selector = 2;
        }
        else if (selector == 1)
        {
            selector = 12;
        }
    }

    sceVu0FMATRIX transform;
    sceVu0FVECTOR translation;
    func_001236E8(&transform, command->x_0A, command->y_0C, command->z_0E);
    func_00124C48(command->x_10, command->y_14, command->z_18, &translation);

    if (object->value_290 == 0 || command->entry_04 == -1)
    {
        const sceVu0FMATRIX* source = reinterpret_cast<const sceVu0FMATRIX*>(
            static_cast<uintptr_t>(object->value_290 + 0x10U));
        func_00124048(&transform, &transform, source);
    }
    else
    {
        int32_t index = func_00149D00(&object->value_28C, command->entry_04, command->entry_06);
        sceVu0FMATRIX* matrices = func_00145960(object->value_290);
        func_00124048(&transform, &transform, matrices + index);
    }

    func_0027EF30(selector, &transform, 0, 0);
}
