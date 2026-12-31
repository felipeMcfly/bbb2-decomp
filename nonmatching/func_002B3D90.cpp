#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" GameTaskCleanupObject* func_0013F470(void);
extern "C" uint32_t func_0013F380(void);
extern "C" void func_0027C1F0(void*);

extern "C" void func_002B3D90(void* param_1)
{
    auto* task = reinterpret_cast<uint8_t*>(func_0013F470());
    if (func_0013F380() != 0) {
        uint16_t countdown = *reinterpret_cast<uint16_t*>(task + 0x1E2);
        countdown = static_cast<uint16_t>(countdown - 1);
        *reinterpret_cast<uint16_t*>(task + 0x1E2) = countdown;
        func_0027C1F0(static_cast<uint8_t*>(param_1) + 0x10);
    }
}