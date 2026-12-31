#include "ee_vu0_types.hpp"

struct GameLeafObject2AD760
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_2F[0x10];
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_4F[0x10];
    uint32_t resource_50;
    uint32_t resource_54;
    uint8_t unknown_58_6F[0x18];
    uint8_t state_70_183[0x114];
    uint8_t state_184_24F[0xCC];
    uint8_t state_250_2F0[0xA1];
    uint8_t state_2F1;
    uint8_t state_2F2;
    uint8_t unknown_2F3_2F5[3];
    uint8_t flags_2F6;
    uint8_t unknown_2F7[1];
    uint8_t work_2F8[0xA08];
};

extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);
extern "C" void* func_0030C270(uint32_t resource, uint32_t parameter);
extern "C" uint32_t func_0012C520(void);
extern "C" void func_0027FFA0(uint16_t id, void* position, void* rotation, void* context, uint32_t mode);
extern "C" void func_0027DB30(void* destination, void* source);
extern "C" void func_0030E140(void* object);
extern "C" void func_0030E420(void* object);

extern "C" uint32_t func_002AD760(GameLeafObject2AD760* object)
{
    if (object->state_2F2 != 0 || object->state_2F1 != 0)
        return 0;

    if ((object->flags_2F6 & 0x80) != 0)
    {
        if ((object->flags_2F6 & 1) == 0)
            object->vector_10[1] += 1.0f;

        uint32_t result = func_0014ACF0((uint8_t*)object + 0x200, 0xA00, 1);
        if ((result & 0x140) != 0)
        {
            void* model = func_0030C270(object->resource_50, object->resource_54);
            void* context = reinterpret_cast<void*>(static_cast<uintptr_t>(func_0012C520()));
            func_0027FFA0(*(uint16_t*)((uint8_t*)model + 0x20), object->vector_10,
                          object->vector_30, context, 0x1B);
            object->state_2F1 = 1;
        }

        if ((result & 0x120) == 0)
            object->flags_2F6 = (uint8_t)((object->flags_2F6 & 0xFE) | 1);
        else
            object->flags_2F6 = (uint8_t)(object->flags_2F6 & 0xFE);
    }

    func_0027DB30(&object->state_70_183[0], object->vector_10);
    func_0030E140(&object->state_184_24F[0]);
    func_0030E420(&object->state_250_2F0[0]);
    return 0;
}
