#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_0013F440();
extern "C" void func_0013F530();
extern "C" int32_t func_00245590();
extern "C" void func_00313650(GameLeafObject27D310*, uint32_t, uint32_t);
extern "C" uint32_t func_00313410(GameLeafObject27D310*, uint16_t);
extern "C" void func_003133D0(GameLeafObject27D310*, uint32_t, sceVu0FMATRIX);
extern "C" void func_0013F5A0(uint8_t*);
extern "C" void func_0013F590(uint8_t*);
extern "C" void func_0013F570(uint8_t*);
extern "C" uint8_t global_0027D1F0[];
extern "C" uint8_t global_0027D170[];
extern "C" uint8_t global_0027D140[];

extern "C" int32_t func_0027D310(GameLeafObject27D310* object)
{
    if (func_0013F440() != 0) {
        func_0013F530();
        return 0;
    }

    if (func_00245590() != 0) {
        object->flags_6E = static_cast<uint8_t>((object->flags_6E & 0xFDu) | 2u);
    }

    const sceVu0FMATRIX* const source = object->matrix_source_60;
    for (uint32_t row = 0; row < 4; ++row) {
        for (uint32_t component = 0; component < 4; ++component)
            object->matrix_20[row][component] = (*source)[row][component];
    }

    func_00313650(object, object->value_68, 0);
    const uint32_t result = func_00313410(object, object->value_6C);
    func_003133D0(object, result, object->matrix_20);

    if (object->counter_pointer_64 != 0) {
        int16_t* const counter = reinterpret_cast<int16_t*>(
            static_cast<uintptr_t>(object->counter_pointer_64));
        *counter = static_cast<int16_t>(*counter + 1);
    }

    func_0013F5A0(global_0027D1F0);
    func_0013F590(global_0027D170);
    func_0013F570(global_0027D140);
    return 1;
}
