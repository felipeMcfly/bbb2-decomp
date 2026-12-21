#include "game_task_layouts.hpp"

struct GameLeafResource1100
{
    uint8_t unknown_00_07[8];
    uint32_t value_08;
    uint16_t type_0C;
};

extern "C" int32_t func_002600F0(GameTaskObject* task, int32_t event);
extern "C" void func_0025EE30(GameTaskObject* task, int32_t event);
extern "C" int32_t func_0025EE20(GameTaskObject* task);
extern "C" GameLeafResource1100* func_002CB350(uint32_t key);
extern "C" int32_t func_001842E0(GameLeafResource1100* resource);
extern "C" void func_00202030(uint32_t source, uint32_t destination);

extern "C" int32_t func_00262910(GameTaskObject* task)
{
    uint8_t flags;
    uint32_t pending;
    GameLeafResource1100* resource;
    int32_t previous_count;

    if (task->state_27E != 1)
    {
        if (task->state_27E != 0)
        {
            task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0x7F) | 0x80);
            return 0;
        }
        if ((task->flags_48F & 0x80) != 0)
            return func_002600F0(task, 0x200E);

        func_0025EE30(task, 0x8000);
        func_0025EE20(task);
        task->value_A48 = 0;
        task->value_A4C = 1;
        task->value_A50 = task->value_42C;
        task->state_27E = static_cast<int8_t>(task->state_27E + 1);
    }

    pending = task->value_A4C;
    if (pending == 1)
    {
        resource = func_002CB350(task->value_A50);
        if (resource != 0 && resource->type_0C == 0x1100 &&
            func_001842E0(resource) != 0)
        {
            task->value_A4C = 0;
            func_00202030(resource->value_08, task->value_008);
            pending = task->value_A4C;
        }
    }

    task->flags_4BA = static_cast<uint8_t>(
        (task->flags_4BA & 0xBF) | ((pending & 1) << 6));
    previous_count = static_cast<int32_t>(task->value_A48);
    task->value_A48 = static_cast<uint32_t>(previous_count + 1);
    if (previous_count > 0x31)
        return func_002600F0(task, 0x200E);

    flags = task->flags_4BC;
    task->flags_4BC = static_cast<uint8_t>((flags & 0x7F) | 0x80);
    return 0;
}