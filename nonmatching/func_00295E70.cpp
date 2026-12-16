#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* address);

extern "C" void func_00295E70(void* object)
{
    uint8_t* const task_state = static_cast<uint8_t*>(func_0013F470());
    if (task_state != 0)
        task_state[0x50] = static_cast<uint8_t>(task_state[0x50] - 1u);

    uint8_t* const bytes = static_cast<uint8_t*>(object);
    func_0027DB90(object);
    func_0027C1F0(bytes + 0x80);
}
