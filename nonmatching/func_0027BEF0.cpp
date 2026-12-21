#include "game_task_layouts.hpp"
extern "C" volatile uint32_t global_00340998;
extern "C" void func_0027BE10(GameTaskListNode27BEF0* node);
extern "C" void func_0027BEF0(GameTaskListNode27BEF0* node)
{
    GameTaskList27BEF0* const list = reinterpret_cast<GameTaskList27BEF0*>(static_cast<uintptr_t>(global_00340998));
    if (list == 0) return;
    for (GameTaskListNode27BEF0* current = list->first_00; current != 0; current = current->next_04) {
        if (current == node) { func_0027BE10(node); break; }
    }
    if (list->first_00 == 0) list->first_00 = node;
    else list->last_04->next_04 = node;
    node->previous_00 = list->last_04;
    node->next_04 = 0;
    list->last_04 = node;
}
