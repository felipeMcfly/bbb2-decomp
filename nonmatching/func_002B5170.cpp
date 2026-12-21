#include "game_leaf_wave_setup.hpp"

extern "C" void* func_0013F470();
extern "C" void func_00123EF0(void* object, const void* source, const void* resource);
extern "C" float func_0030C0D0(const void* value);
extern "C" void func_00123408(float value, sceVu0FVECTOR output);
extern "C" void func_00124180(float x, float y, float z, sceVu0FVECTOR output);
extern "C" void func_00124C38(const sceVu0FVECTOR input, sceVu0FVECTOR output);
extern "C" void* func_0016F170(uint32_t size, uint32_t kind);
extern "C" void func_0027DDD0(void* output, void* first, void* second, uint32_t flags, const sceVu0FVECTOR position);
extern "C" void func_0027C990(void* output, const sceVu0FVECTOR first, const sceVu0FVECTOR second, int32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t value, const void* data, uint32_t mode, uint32_t flags);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_0027C5C0(void* object, const sceVu0FVECTOR value);
extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F590(const void* resource);
extern "C" void func_0013F570(const void* resource);

extern "C" int32_t func_002B5170(GameLeafObject2B43E0* object)
{
    void* resource = func_0013F470();
    object->vector_20[0] = object->vector_10[0];
    object->vector_20[1] = object->vector_10[1];
    object->vector_20[2] = object->vector_10[2];
    object->vector_20[3] = object->vector_10[3];
    func_00123EF0(object, object->vector_10, (uint8_t*)resource + 0xF0);

    sceVu0FVECTOR position;
    func_00123408(func_0030C0D0((uint8_t*)object + 0x30), position);
    func_00124180(1.0f, 1.0f, 0.0f, position);
    func_00124C38(position, object->vector_20);

    void* first = func_0016F170(0x2800, 2);
    void* second = func_0016F170(0x2800, 1);
    func_0027DDD0((uint8_t*)object + 0x60, first, second, 0, position);
    func_0027C990((uint8_t*)object + 0xE0, object->vector_10, object->vector_20, 300);
    func_0027C8B0((uint8_t*)object + 0xE0, object->resource_4C, (const void*)0x00331410, 1, 0);
    func_0027C720((uint8_t*)object + 0xE0, object->value_40, object->value_44);
    func_0027C6F0((uint8_t*)object + 0xE0, object->value_50);
    func_00123408(func_0030C0D0((uint8_t*)object + 0x30), position);
    func_0027C5C0((uint8_t*)object + 0xE0, position);
    func_0013F5A0((const void*)0x002B4DF0);
    func_0013F5B0((const void*)0x002B4C70, 0x450);
    func_0013F590((const void*)0x002B4C40);
    func_0013F570((const void*)0x002B4C10);
    return 1;
}
