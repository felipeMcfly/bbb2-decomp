#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" void* func_0013F9F0(const char* name, uint32_t requested_size,
                                 uint32_t alignment, uint32_t heap,
                                 uint32_t options, uint32_t priority);
#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, uint32_t value,
                                uint32_t size);
#endif
extern "C" uint32_t func_00161A00(uint16_t value, uint8_t mode);
extern "C" const char global_0026D3D0[];

extern "C" void func_0026D760(void* owner, uint32_t value_30,
                                uint32_t value_34, uint16_t value_38,
                                uint8_t value_3C)
{
    GameTaskPayload26D760* payload;

    payload = static_cast<GameTaskPayload26D760*>(
        func_0013F9F0(global_0026D3D0, 0x40, 0x410, 0x302, 2, 6));
    if (payload == 0)
        return;

    func_0011C0B0(owner, 0, 0x20);
    payload->owner_08 = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(owner));
    payload->value_30 = value_30;
    payload->value_34 = value_34;
    payload->value_04 = func_00161A00(value_38, value_3C);
    payload->value_38 = value_38;
    payload->value_3C = value_3C;
}
