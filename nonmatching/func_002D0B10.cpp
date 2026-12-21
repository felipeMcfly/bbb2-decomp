#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" GameTaskCleanupObject* func_0013F470(void);
extern "C" uint32_t func_0027D580(void);
extern "C" uint32_t func_0027D5B0(void);
extern "C" void func_0027E7E0(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(const char*);
extern "C" const char global_002D0AD0[];

extern "C" uint32_t func_002D0B10(void)
{
    GameTaskCleanupObject* const task = func_0013F470();
    const uint32_t first = func_0027D580();
    const uint32_t second = func_0027D5B0();
    void* const destination = reinterpret_cast<void*>(
        static_cast<uintptr_t>(task->unknown_290 + 0x10u));
    func_0027E7E0(first, second, 0x28u, destination, 0u, 0u);
    func_0013F5A0(global_002D0AD0);
    return 1u;
}
