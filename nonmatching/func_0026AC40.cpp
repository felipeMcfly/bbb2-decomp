#include "ee_integer_types.hpp"

// Provisional intrusive-list node layout from the loads and stores in 0x0026AC40.
struct Func0026AC40Node
{
    Func0026AC40Node* previous;
    Func0026AC40Node* next;
};

extern "C" Func0026AC40Node* volatile global_00340984;
extern "C" Func0026AC40Node* volatile global_00340988;

extern "C" void func_0026AC40(Func0026AC40Node* node)
{
    node->previous = global_00340988;
    node->next = 0;

    if (global_00340984 != 0)
    {
        global_00340988->next = node;
    }
    else
    {
        global_00340984 = node;
    }

    global_00340988 = node;
}