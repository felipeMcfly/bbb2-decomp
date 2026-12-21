#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(const char* name, uint32_t size,
                                 uint32_t alignment, uint32_t type,
                                 uint32_t first, uint32_t second);
extern "C" void func_00123F20(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second);
extern "C" void func_00123918(void* object,
                               const sceVu0FVECTOR* position,
                               const sceVu0FVECTOR* temporary);
extern "C" void func_00124C38(void* object,
                               const sceVu0FVECTOR* position);
extern "C" void func_00124200(void* destination,
                               const sceVu0FMATRIX* source);

struct GameLeafAllocation1EA2E0
{
    uint8_t unknown_00_3F[0x40];
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    sceVu0FVECTOR vector_60;
    uint32_t value_70;
    uint32_t value_74;
    uint32_t value_78;
    uint32_t value_7C;
    uint32_t value_80;
    uint32_t value_84;
};

extern "C" void func_001EA2E0(const sceVu0FVECTOR* position,
                               const sceVu0FVECTOR* first,
                               const sceVu0FVECTOR* second,
                               uint32_t value_70, uint32_t value_74,
                               uint32_t value_78, uint32_t value_7C,
                               uint32_t value_80, uint32_t* value_84)
{
    sceVu0FVECTOR temporary;
    GameLeafAllocation1EA2E0* const object =
        static_cast<GameLeafAllocation1EA2E0*>(
            func_0013F9F0(reinterpret_cast<const char*>(0x001EA1E0u),
                          0x240u, 0x240u, 0x309u, 2u, 6u));

    if (object == 0)
        return;

    for (uint32_t i = 0; i < 4; ++i)
    {
        object->vector_40[i] = (*position)[i];
        object->vector_50[i] = (*first)[i];
        object->vector_60[i] = (*second)[i];
    }
    object->value_70 = value_70;
    object->value_74 = value_74;
    object->value_78 = value_78;
    object->value_7C = value_7C;
    object->value_80 = value_80;
    object->value_84 = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(value_84));

    func_00123F20(&temporary, position, first);
    func_00123918(object, position, &temporary);
    func_00124C38(object, position);
    func_00124200(reinterpret_cast<uint8_t*>(object) + 0x220,
                  reinterpret_cast<const sceVu0FMATRIX*>(&object->vector_50));
}
