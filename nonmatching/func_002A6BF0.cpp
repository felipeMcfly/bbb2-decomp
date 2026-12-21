#include "game_task_layouts.hpp"

extern "C" GameTaskObject* func_0013F470(void);
extern "C" void* func_0016F170(uint32_t resource, uint32_t mode);
extern "C" void func_0027EC70(void* first, void* second, uint32_t count,
                               void* destination, uint32_t fifth,
                               uint32_t sixth);
extern "C" void func_0027DDD0(void* destination, void* first, void* second,
                               uint32_t fourth, void* fifth);
extern "C" void func_00291940(float value, uint32_t key,
                               sceVu0FVECTOR* vector, uint32_t fourth,
                               uint32_t fifth);
extern "C" void func_0013F5A0(const void* name);
extern "C" void func_0013F590(const void* name);
extern "C" void func_0013F570(const void* name);
extern "C" const uint8_t global_002A6A50[];
extern "C" const uint8_t global_002A6A40[];
extern "C" const uint8_t global_002A6A30[];

extern "C" int32_t func_002A6BF0(void* destination)
{
    GameTaskObject* task = func_0013F470();
    void* first = func_0016F170(0xC00, 0);
    void* second = func_0016F170(0xC00, 1);
    func_0027EC70(first, second, 9,
                  reinterpret_cast<uint8_t*>(&task->value_290) + 0x10, 0, 0);
    first = func_0016F170(0xC00, 0x19);
    second = func_0016F170(0xC00, 1);
    func_0027DDD0(destination, first, second, 0,
                  reinterpret_cast<uint8_t*>(&task->value_290) + 0x10);
    func_00291940(70.0f, 0x1F7, &task->vector_F0, 0, 0x80);
    *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(destination) + 0x80) = 0x5A;
    func_0013F5A0(global_002A6A50);
    func_0013F590(global_002A6A40);
    func_0013F570(global_002A6A30);
    return 1;
}
