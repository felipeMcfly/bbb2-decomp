#include "game_task_layouts.hpp"
extern "C" void func_0027EF10(uint32_t, int32_t, uint32_t, uint32_t);
extern "C" void func_00271AD0(GameTaskObject* object, int32_t command, int32_t arg2, int32_t arg3);
extern "C" void func_0029CC10(GameTaskObject* object)
{
    if (object->state_27E == 0) {
        const uint32_t resource_address = *reinterpret_cast<uint32_t*>(
            reinterpret_cast<uint8_t*>(object) + 0x290);
        uint8_t* const resource = reinterpret_cast<uint8_t*>(resource_address);
        func_0027EF10(1, static_cast<int32_t>(reinterpret_cast<uintptr_t>(resource + 0x10)), 0, 0);
        object->state_27E = static_cast<uint8_t>(object->state_27E + 1);
    }
    func_00271AD0(object, 0x4006, 1, 1);
}
