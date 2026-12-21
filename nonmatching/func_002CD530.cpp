#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);
extern "C" GameTaskObject* func_0013F470(void);
extern "C" void func_002CCF30(void* object);

extern "C" void func_002CD530(uint8_t* object)
{
    func_0027DB90(object + 0x50);
    func_0027DB90(object + 0xD0);
    func_0027DB90(object + 0x150);
    func_0027C1F0(object + 0x1D0);

    if ((object[0x366] & 0x04u) == 0) {
        GameTaskObject* const task = func_0013F470();
        func_002CCF30(task);
    }
}
