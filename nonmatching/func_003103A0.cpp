// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x003103A0-0x00310403; boundary remains provisional.
#include "ee_integer_types.hpp"

struct Func003103A0Node
{
    Func003103A0Node* previous;
    Func003103A0Node* next;
};

extern "C" Func003103A0Node* volatile global_00340A60;
extern "C" Func003103A0Node* volatile global_00340A64;

extern "C" void func_003103A0(Func003103A0Node* node)
{
    Func003103A0Node* const previous = node->previous;
    Func003103A0Node* const next = node->next;

    if (previous != 0) {
        if (next != 0) {
            previous->next = next;
            next->previous = previous;
        } else {
            previous->next = 0;
            global_00340A64 = previous;
        }
    } else {
        if (next != 0) {
            next->previous = 0;
            global_00340A60 = next;
        } else {
            global_00340A60 = 0;
            global_00340A64 = 0;
        }
    }
}
