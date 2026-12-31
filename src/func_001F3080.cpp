#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_002971B0(uint32_t object);
extern "C" void func_0025FA90(void*);
extern "C" void func_00205B00(uint32_t resource, uint32_t kind, uint32_t slot, uint32_t owner);

extern "C" void func_001F3080(uint32_t object)
{
    GameTaskObject* task = reinterpret_cast<GameTaskObject*>(object);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);

    task->value_498 = 1;
    func_002971B0(object);
    func_0025FA90(reinterpret_cast<void*>(static_cast<uintptr_t>(object)));
    func_00205B00(*reinterpret_cast<uint32_t*>(bytes + 0x2E0), 0x1D,
                  *reinterpret_cast<uint8_t*>(bytes + 0x13),
                  *reinterpret_cast<uint32_t*>(bytes + 8));
}