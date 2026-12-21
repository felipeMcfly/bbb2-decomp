#include "game_task_layouts.hpp"

extern "C" const char global_002486B0[];
extern "C" void* func_0013F9F0(const char* name, int32_t size,
                                int32_t type, int32_t flags,
                                int32_t alignment, int32_t heap);

extern "C" void func_00248730(uint32_t value, uint8_t state)
{
    GameTaskPayload248730* payload = static_cast<GameTaskPayload248730*>(
        func_0013F9F0(global_002486B0, 0x1C, 0x100, 0x201, 0x40, 0));
    if (payload != 0) {
        payload->value_14 = value;
        payload->value_19 = state;
    }
}
