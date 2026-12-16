#include "game_task_layouts.hpp"

extern "C" uint32_t func_0024F330(uint32_t, GameTaskObject*);
extern "C" uint32_t func_0026D950(uint32_t, uint32_t);
extern "C" void func_0024F2D0(uint32_t, uint32_t);

extern "C" void func_00293FE0(uint32_t context, const uint32_t* parameters)
{
    uint32_t value = func_0024F330(context, reinterpret_cast<GameTaskObject*>(parameters[0]));
    value = func_0026D950(value, parameters[4]);
    func_0024F2D0(value, parameters[0]);
}
