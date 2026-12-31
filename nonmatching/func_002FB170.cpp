#include "game_task_layouts.hpp"

extern "C" uint32_t func_002597B0(const uint8_t* resource);
extern "C" void* func_0024F330(void* context, uint32_t resource);
extern "C" uint32_t func_00142F30(uint32_t value, uint32_t object_value);
extern "C" void func_0024F2D0(void* value, uint32_t resource);

extern "C" void func_002FB170(void* context, const GameTaskCleanupObject* object)
{
    const uint32_t* words = reinterpret_cast<const uint32_t*>(object);
    const uint32_t resource = words[0xA4 / 4];
    const uint32_t object_value = words[0x90 / 4];

    if (func_002597B0(reinterpret_cast<const uint8_t*>(resource)) == 0u)
    {
        func_00142F30(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(context)), object_value);
    }
    else
    {
        void* value = func_0024F330(context, resource);
        value = reinterpret_cast<void*>(static_cast<uintptr_t>(func_00142F30(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value)), object_value)));
        func_0024F2D0(value, resource);
    }
}