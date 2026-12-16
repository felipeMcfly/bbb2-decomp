#include "game_task_layouts.hpp"

extern "C" void func_0026AA70(uint32_t, uint32_t);
extern "C" void func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00148480(uint32_t, uint32_t, uint32_t);

extern "C" void func_00214760(GameTaskObject* object)
{
    object->value_498 = 1;
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    func_0026AA70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bytes + 0x630)), 4);

    const uint32_t handle = *reinterpret_cast<const uint32_t*>(bytes + 0x290);
    func_001484A0(handle, 0x0C, 0xFF);
    func_00148480(handle, 0x0C, 0xFF);
}
