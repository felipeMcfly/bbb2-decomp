#include "game_leaf_flag_layouts.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);
extern "C" void func_00279870(GameLeafFlags2798* object);

extern "C" void func_002A9280(void* object)
{
    uint8_t* task_state = func_0013F470();
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DB90(bytes + 0x40);
    func_0027C1F0(bytes + 0xC0);
    func_00279870(reinterpret_cast<GameLeafFlags2798*>(task_state));
}
