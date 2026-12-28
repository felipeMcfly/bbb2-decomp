#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafObject2A9DC0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
    sceVu0FVECTOR vector_40;
    uint8_t unknown_50_5B[0x0C];
    uint32_t resource_5C;
    uint8_t unknown_60_273[0x214];
    uint16_t value_274;
};

extern "C" uint8_t global_002A9D20[];
extern "C" uint8_t global_002A9CE0[];
extern "C" uint8_t global_002A9CD0[];
extern "C" uint8_t global_002A9CA0[];
extern "C" uint8_t global_00330CC0[];
extern "C" void* func_0013F470(void);
extern "C" void* func_0016F170(uint32_t size, uint32_t kind);
extern "C" void func_0027DDD0(void* destination, void* first, void* second, void* zero, void* owner);
#ifndef _WIN64
extern "C" void func_00124C48(float zero0, float zero1, float value, sceVu0FVECTOR* output);
#endif
extern "C" void func_00124100(sceVu0FVECTOR* output, sceVu0FVECTOR* input, void* owner);
extern "C" void func_00123F20(sceVu0FVECTOR* destination, sceVu0FVECTOR* source, sceVu0FVECTOR* transform);
extern "C" void func_0027C990(void* object, void* position, void* rotation, uint32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t resource, void* name, uint32_t mode, uint32_t flags);
extern "C" void func_0027C720(void* object, uint32_t resource_a, uint32_t resource_b);
extern "C" void func_0027C6F0(void* object, uint32_t resource);
extern "C" void func_0027C5C0(void* object, void* owner);
extern "C" void func_0013F5A0(void* resource);
extern "C" void func_0013F5B0(void* resource, uint32_t size);
extern "C" void func_0013F590(void* resource);
extern "C" void func_0013F570(void* resource);

extern "C" uint32_t func_002A9DC0(GameLeafObject2A9DC0* object)
{
    uint8_t* model = (uint8_t*)func_0013F470();
    object->value_274 = *(uint16_t*)(model + 0x27A);

    void* first = func_0016F170(0x100, 0x15);
    void* second = func_0016F170(0x100, 1);
    func_0027DDD0((uint8_t*)object + 0x70, first, second, 0, object);

    object->vector_40[0] = object->vector_30[0];
    object->vector_40[1] = object->vector_30[1];
    object->vector_40[2] = object->vector_30[2];
    object->vector_40[3] = object->vector_30[3];

    sceVu0FVECTOR temporary;
    func_00124C48(0.0f, 0.0f, -20.0f, &temporary);
    func_00124100(&temporary, &temporary, object);
    func_00123F20(&object->vector_30, &object->vector_30, &temporary);
    func_0027C990((uint8_t*)object + 0xF0, object->vector_30, object->vector_40, 300);
    func_0027C8B0((uint8_t*)object + 0xF0, object->resource_5C, global_00330CC0, 3, 0);
    func_0027C720((uint8_t*)object + 0xF0, *(uint32_t*)((uint8_t*)object + 0x50),
                  *(uint32_t*)((uint8_t*)object + 0x54));
    func_0027C6F0((uint8_t*)object + 0xF0, *(uint32_t*)((uint8_t*)object + 0x60));
    func_0027C5C0((uint8_t*)object + 0xF0, object);

    *(uint16_t*)((uint8_t*)object + 0x270) = 0x19;
    func_0013F5A0(global_002A9D20);
    func_0013F5B0(global_002A9CE0, 0x450);
    func_0013F590(global_002A9CD0);
    func_0013F570(global_002A9CA0);
    return 1;
}
