#include "game_state_globals.hpp"

extern "C" void func_00125B50(uint32_t value);
extern "C" void func_0030E680(void* object);
extern "C" void func_00149D70(void* object);
extern "C" volatile uint32_t global_003409BC;

extern "C" void func_0029DE20(GameStateObject29DE20* object)
{
    global_003409BC = 0;
    func_00125B50(object->pointer_1C0);
    func_0030E680(object->subobject_064);
    func_00149D70(object->subobject_028);
    func_00149D70(object->subobject_03C);
    func_00149D70(object->subobject_050);
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(object->pointer_1CC)) = 1;
}
