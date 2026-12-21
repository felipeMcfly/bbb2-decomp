#include "game_task_layouts.hpp"

extern "C" volatile uint32_t global_00340998;

extern "C" void func_0027BE10(GameTaskListNode27BEF0* node)
{
    GameTaskList27BEF0* const list = reinterpret_cast<GameTaskList27BEF0*>(
        static_cast<uintptr_t>(global_00340998));
    if (list == 0)
        return;

    bool found = false;
    for (GameTaskListNode27BEF0* current = list->first_00;
         current != 0;
         current = current->next_04)
    {
        if (current == node)
        {
            found = true;
            break;
        }
    }

    if (!found || (list->first_00 == 0 && list->last_04 == 0))
        return;

    if (node->previous_00 == 0)
    {
        if (node->next_04 == 0)
        {
            list->first_00 = 0;
            list->last_04 = 0;
        }
        else
        {
            list->first_00 = node->next_04;
            node->next_04->previous_00 = 0;
        }
    }
    else if (node->next_04 == 0)
    {
        node->previous_00->next_04 = 0;
        list->last_04 = node->previous_00;
    }
    else
    {
        node->previous_00->next_04 = node->next_04;
        node->next_04->previous_00 = node->previous_00;
    }
}
