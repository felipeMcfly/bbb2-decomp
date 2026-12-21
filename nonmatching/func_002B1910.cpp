#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void* func_0013F470(void);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" const uint8_t global_002B17D0[];
extern "C" const uint8_t global_002B17C0[];
extern "C" const uint8_t global_002B17B0[];
extern "C" const uint8_t global_002B17A0[];

extern "C" int32_t func_002B1910(void* object)
{
    GameTaskCleanupObject* const task = static_cast<GameTaskCleanupObject*>(
        func_0013F470());
    void* const first = func_0016F170(0x2900, 0x0B);
    void* const second = func_0016F170(0x2900, 1);
    func_0027DDD0(object, first, second, 0, task->unknown_290 + 0x10);
    *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(object) + 0x80) =
        task->value_27A;
    func_0013F5A0(global_002B17D0);
    func_0013F5B0(global_002B17C0, 0x460);
    func_0013F590(global_002B17B0);
    func_0013F570(global_002B17A0);
    return 1;
}
