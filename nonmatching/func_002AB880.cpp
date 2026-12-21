#include "game_leaf_layouts_2a.hpp"

extern "C" float func_0030C0D0(void* vector);
extern "C" void func_00123408(void* destination, float value);
extern "C" void func_00124C38(void* destination, void* source);
extern "C" void* func_0016F170(int32_t pool, int32_t index);
extern "C" void func_0027DDD0(void* object, void* first, void* second, int32_t flags, void* work);
extern "C" void func_0027DA40(void* object, int32_t enabled);
extern "C" void func_0027DA00(void* object, int32_t mode, void* first, void* second);
extern "C" void func_0027C990(void* object, void* first, void* second, int32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t value, const void* table, int32_t enabled, int32_t mode);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_0027C5C0(void* object, void* work);
extern "C" void func_0027C440(void* object, void* work);
extern "C" void func_0013F5A0(void (*callback)());
extern "C" void func_0013F5B0(void (*callback)(), uint32_t size);
extern "C" void func_0013F590(void (*callback)());
extern "C" void func_0013F570(void (*callback)());
extern "C" void func_002AB790();
extern "C" void func_002AB740();
extern "C" void func_002AB710();
extern "C" void func_002AB6D0();
extern "C" const uint8_t global_00330E50[];

extern "C" uint32_t func_002AB880(GameLeafObject2AB880* object)
{
    uint8_t work[64];
    float scalar = func_0030C0D0(reinterpret_cast<uint8_t*>(object) + 0x30);
    func_00123408(work, scalar);
    func_00124C38(work, &object->position_10[0]);
    void* first = func_0016F170(0x1600, 0x0b);
    void* second = func_0016F170(0x1600, 1);
    func_0027DDD0(&object->subobject_50[0], first, second, 0, work);
    func_0027DA40(&object->subobject_50[0], 1);
    first = func_0016F170(0x1600, 0);
    second = func_0016F170(0x1600, 1);
    func_0027DA00(&object->subobject_50[0], 0, first, second);
    void* render = &object->subobject_150[0];
    func_0027C990(render, &object->position_10[0], &object->vector_20[0], 300);
    func_0027C8B0(render, object->value_48, global_00330E50, 1, 0);
    func_0027C720(render, object->value_40, object->value_44);
    func_0027C6F0(render, object->value_00);
    func_0027C5C0(render, work);
    func_0027C440(render, work);
    first = func_0016F170(0x1600, 0x0c);
    second = func_0016F170(0x1600, 1);
    func_0027DDD0(&object->subobject_50[0x80], first, second, 0, work);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x2dc) = 0x28;
    func_0013F5A0(&func_002AB790);
    func_0013F5B0(&func_002AB740, 0x450);
    func_0013F590(&func_002AB710);
    func_0013F570(&func_002AB6D0);
    return 1;
}
