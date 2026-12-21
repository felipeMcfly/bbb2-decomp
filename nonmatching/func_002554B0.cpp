#include "game_task_layouts.hpp"

extern "C" uint32_t func_0024C590(void);
extern "C" int32_t func_00160DC0(uint16_t value);
extern "C" void func_001AE480(void);
extern "C" void func_00231CD0(int8_t value, sceVu0FVECTOR* vector, int32_t mode);
extern "C" void func_001AF790(void);
extern "C" void func_0025CD40(GameTaskObject* object);
extern "C" void func_0013F5A0(const uint8_t* resource);
extern "C" void func_0013F5B0(const uint8_t* resource, uint32_t size);
extern "C" void func_0013F590(const uint8_t* resource);
extern "C" const uint8_t global_00251540[];
extern "C" const uint8_t global_0024F580[];
extern "C" const uint8_t global_0024EFD0[];

extern "C" uint32_t func_002554B0(GameTaskContext2554B0* object)
{
    if (func_0024C590() == 2)
        return 0;

    if (func_00160DC0(object->value_0C) == 0)
        func_001AE480();
    func_00231CD0(static_cast<int8_t>(object->value_22),
                  &object->vector_F0, 0);
    func_001AF790();
    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0xFE) | 1);
    func_0025CD40(reinterpret_cast<GameTaskObject*>(object));
    func_0013F5A0(global_00251540);
    func_0013F5B0(global_0024F580, 0x400);
    func_0013F590(global_0024EFD0);
    return 1;
}
