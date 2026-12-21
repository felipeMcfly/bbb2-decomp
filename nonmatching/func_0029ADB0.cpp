#include "game_task_layouts.hpp"
extern "C" GameTaskObject* func_0013F470(void);
extern "C" void func_001484A0(uint32_t handle, int32_t index, int32_t value);
extern "C" void func_00148480(uint32_t handle, int32_t index, int32_t value);
extern "C" void func_002591E0(void* object);
extern "C" void func_0029ADB0(uint8_t* object)
{
    GameTaskObject* const task = func_0013F470();
    if (task->value_00C == 0x1400u) {
        const uint32_t handle = *reinterpret_cast<uint32_t*>(
            reinterpret_cast<uint8_t*>(task) + 0x290);
        func_001484A0(handle, 10, 0);
        func_00148480(handle, 10, 0);
    }
    func_002591E0(object + 0x10);
}
