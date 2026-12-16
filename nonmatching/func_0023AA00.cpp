#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void* func_0013F9F0(const void* resource, uint32_t size,
                                uint32_t arg2, uint32_t arg3, uint32_t arg4,
                                uint32_t arg5);
extern "C" const unsigned char global_0023A950[];

extern "C" void func_0023AA00(GameTaskObject* object)
{
    uint32_t* payload = static_cast<uint32_t*>(
        func_0013F9F0(global_0023A950, 8, 0x240, 0x309, 2, 6));
    if (payload != 0) {
        payload[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object));
        payload[1] = object->value_27A;
    }
}
