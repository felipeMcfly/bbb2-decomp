#include "game_state_globals.hpp"

extern "C" void func_00298C40(uint8_t* state, uint16_t value);
extern "C" void func_00298CC0(uint8_t* state, uint16_t value);
extern "C" void func_00298D40(uint8_t* state, uint16_t value);
extern "C" void func_00298DC0(uint8_t* state, uint16_t value);
extern "C" void func_00298E40(uint8_t* state, uint16_t value);
extern "C" const uint8_t global_00243B40[];
extern "C" void func_0013EEB0(const uint8_t* resource);

extern "C" uint32_t func_00244100(uint8_t* object)
{
    const uint16_t value = *reinterpret_cast<uint16_t*>(object + 0x120);
    uint8_t* const state = object + 0xDC;
    switch (global_003402E0)
    {
    case 6: func_00298C40(state, value); break;
    case 4: func_00298CC0(state, value); break;
    case 5: func_00298D40(state, value); break;
    case 1: func_00298DC0(state, value); break;
    case 0: func_00298E40(state, value); break;
    default: break;
    }
    func_0013EEB0(global_00243B40);
    return 1;
}
