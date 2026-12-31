#include "game_task_layouts.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0025FA90(void*);
extern "C" void func_0025E9F0(uint32_t, uint32_t);
extern "C" void func_00232750(uint32_t);

extern "C" void func_001EBA60(GameTaskObject* object)
{
    object->value_498 = 1;
    const uint32_t address = bleach::pc::ee_address(object);
    func_0025FA90(reinterpret_cast<void*>(static_cast<uintptr_t>(address)));
    func_0025E9F0(address, 0x3200u);
    func_00232750(address);
}
