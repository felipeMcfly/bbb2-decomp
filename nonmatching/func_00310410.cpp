#include "ee_vu0_types.hpp"

struct Func00310410Node
{
    Func00310410Node* next;
    Func00310410Node* link;
};

extern "C" Func00310410Node* volatile global_00340A60;
extern "C" Func00310410Node* volatile global_00340A64;

extern "C" void func_00310410(Func00310410Node* node)
{
    if (global_00340A60 != 0) {
        global_00340A60 = node;
        global_00340A64->link = node;
    }
    node->next = global_00340A64;
    node->link = 0;
    global_00340A64 = node;
}