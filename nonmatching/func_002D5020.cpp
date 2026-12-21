#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" unsigned char global_002D4B80[];
extern "C" unsigned char global_002D4B70[];
extern "C" unsigned char global_002D4CE0[];
extern "C" unsigned char global_002D4E40[];
extern "C" uint32_t func_00246280();
extern "C" uint32_t func_00244E60();
extern "C" uint32_t func_00244EB0();
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F570(void*);
extern "C" void func_0013F530();

extern "C" uint32_t func_002D5020(GameLeafPayload2D5110* object)
{
    uint32_t state;
    switch (object->type_03) {
    case 8:
        object->state_04 = 2;
        func_00244EB0();
        func_0013F5A0(global_002D4B80);
        break;
    case 4:
        object->state_04 = 3;
        func_00244EB0();
        func_0013F5A0(global_002D4CE0);
        break;
    case 2:
        if (func_00246280() == 6) {
            state = 8;
            func_00244E60();
        } else {
            state = 1;
            func_00244EB0();
        }
        object->state_04 = state;
        func_0013F5A0(global_002D4E40);
        break;
    default:
        func_0013F530();
        return 0;
    }
    func_0013F570(global_002D4B70);
    return 1;
}
