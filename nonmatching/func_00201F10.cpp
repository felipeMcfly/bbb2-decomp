#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"
#include "game_task_layouts.hpp"

extern "C" {
void* func_002CB350(uint32_t object);
GameLeafResourceVector2020B0* func_00149BF0(void* object, int32_t a1, int32_t a2);
void func_0027C990(void* destination, void* first, void* second, int32_t duration);
void func_0027C8B0(void* object, uint32_t value, const void* callback, int32_t enabled, int32_t zero);
void func_0027C720(void* object, uint32_t value, int32_t mode);
void func_0027C6F0(void* object, uint32_t value);
void func_0013F530();
void func_0013F5A0(const void* resource);
void func_0013F5B0(const void* resource, uint32_t size);
void func_0013F590(const void* resource);
void func_0013F570(const void* resource);
extern uint8_t global_0032CF40[];
extern uint8_t global_00201EA0[];
extern uint8_t global_00201E00[];
extern uint8_t global_00201DF0[];
extern uint8_t global_00201DE0[];
}

extern "C" uint32_t func_00201F10(GameLeafObject2020B0* object)
{
    GameTaskObject* first = static_cast<GameTaskObject*>(func_002CB350(object->object_00));
    void* second = func_002CB350(object->object_04);
    if (first == 0 || second == 0) {
        func_0013F530();
        return 0;
    }

    GameLeafResourceVector2020B0* vector_source = func_00149BF0(second, 0, 2);
    object->vector_10[0] = vector_source->vector_30[0];
    object->vector_10[1] = vector_source->vector_30[1];
    object->vector_10[2] = vector_source->vector_30[2];
    object->vector_10[3] = vector_source->vector_30[3];
    func_0027C990(object->subobject_20,
                  object->vector_10, object->vector_10, 300);
    func_0027C8B0(object->subobject_20,
                  first->value_013,
                  global_0032CF40, 1, 0);
    func_0027C720(object->subobject_20,
                  first->value_2E0, 0x1A);
    func_0027C6F0(object->subobject_20,
                  first->value_008);
    object->counter_1A0 = 0;
    object->counter_1A4 = 2;
    func_0013F5A0(global_00201EA0);
    func_0013F5B0(global_00201E00, 0x450);
    func_0013F590(global_00201DF0);
    func_0013F570(global_00201DE0);
    return 1;
}