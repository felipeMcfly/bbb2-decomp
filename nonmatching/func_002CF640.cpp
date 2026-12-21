#include "game_leaf_layouts_2d.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" float func_0030C0D0(const void*);
extern "C" void func_00123408(void*, float);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, uint32_t,
                                const void*);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C7F0(void*, const void*, const void*, uint32_t,
                                uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0027C5C0(void*, const void*);
extern "C" void func_00290C90(void*, const void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_003332E0[];
extern "C" const uint8_t global_002CF5C0[];
extern "C" const uint8_t global_002CF430[];
extern "C" const uint8_t global_002CF420[];
extern "C" const uint8_t global_002CF3F0[];

extern "C" int32_t func_002CF640(GameLeafObject2CF110* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    uint8_t* const manager = func_0013F470();
    sceVu0FVECTOR* const base = reinterpret_cast<sceVu0FVECTOR*>(object);
    for (uint32_t lane = 0; lane < 4; ++lane) {
        object->vector_10[lane] = (*base)[lane];
    }
    sceVu0FMATRIX temporary;
    const float scale = func_0030C0D0(bytes + 0x20);
    func_00123408(temporary, scale);
    func_00124C38(temporary, &object->vector_10);
    void* const resource_a = func_0016F170(0x2800, 8);
    void* const resource_b = func_0016F170(0x2800, 1);
    func_0027DDD0(bytes + 0x40, resource_a, resource_b, 0, 0, temporary);
    uint8_t* const task = object->subobject_C0;
    func_0027C990(task, object, &object->vector_10, 300);
    func_0027C7F0(task, manager + 0x580, global_003332E0, 1, 0);
    const uint32_t* const values = reinterpret_cast<const uint32_t*>(
        object->unknown_20_3F + 0x10);
    func_0027C720(task, values[0], values[1]);
    func_0027C6F0(task, values[3]);
    func_0027C5C0(task, temporary);
    func_00290C90(bytes + 0x250,
                  object + 0xD4,
                  *reinterpret_cast<uint32_t*>(manager + 0xDC));
    func_0013F5A0(global_002CF5C0);
    func_0013F5B0(global_002CF430, 0x450);
    func_0013F590(global_002CF420);
    func_0013F570(global_002CF3F0);
    return 1;
}
