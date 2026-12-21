#include "ee_integer_types.hpp"

extern "C" uint32_t func_001517F0(uint32_t, int32_t, int32_t);
extern "C" int32_t func_00154100(uint32_t);
extern "C" int32_t func_001540E0(uint32_t);
extern "C" uint32_t func_001B2310(float, float);
extern "C" uint32_t func_001B21A0(uint32_t);
extern "C" void func_001B2010(int32_t*, uint32_t);
extern "C" int32_t func_001B2680(uint32_t);
extern "C" uint32_t func_00152420(uint32_t, int32_t);
extern "C" uint32_t func_00153870(uint32_t, int32_t);
extern "C" uint32_t func_001537C0(uint32_t, int32_t);
extern "C" uint32_t func_00153710(uint32_t, int32_t);
extern "C" uint32_t func_001B30A0(int32_t);
extern "C" uint32_t func_001B30F0(int32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t func_00139850(uint32_t, int32_t);
extern "C" void func_003078F0(int32_t*, int32_t*, uint32_t, int32_t);
extern "C" int32_t func_00305AF0(uint32_t);
extern "C" void func_00305A00(uint32_t, int32_t, int32_t);
extern "C" void func_001527F0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00151A00(uint32_t, int32_t, int32_t, int32_t);
extern "C" int32_t func_001510C0(int32_t, int32_t, uint32_t, int32_t);
extern "C" void func_00151690(int32_t);
extern "C" void func_00152790(uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_00152690(uint32_t);

struct MenuCallback1FD9C0 { uint32_t field[0x2A]; };

extern "C" void func_001FD9C0(MenuCallback1FD9C0* state, int32_t input_active)
{
    uint32_t point = func_001517F0(state->field[0], 0, 0x30);
    uint32_t current = func_001B2310(static_cast<float>(func_00154100(point)),
                                     static_cast<float>(func_001540E0(point)));
    state->field[1] = current;
    uint32_t selected = func_001B21A0(current);
    uint32_t field_a;
    uint32_t field_b;
    uint32_t item;
    uint32_t mode;
    uint32_t value;
    int32_t x;
    int32_t y;

    if (current == 0xfffffffeu || func_001B2680(current) == 1) {
        field_a = func_001517F0(state->field[0], 0, 4);
        func_00153870(field_a, 1);
        field_b = func_001517F0(state->field[0], 0, 6);
        func_00153870(field_b, 1);
        func_00152420(state->field[9], 1);
        if (current != state->field[2]) {
            if (current == 0xfffffffeu) {
                func_001537C0(func_001517F0(state->field[0], 0, 4), 0x59);
                func_001537C0(func_001517F0(state->field[0], 0, 6), 0x58);
            } else {
                func_001537C0(func_001517F0(state->field[0], 0, 4), static_cast<int32_t>(selected) + 0x21);
                func_001537C0(func_001517F0(state->field[0], 0, 6), static_cast<int32_t>(selected) + 0x11);
            }
            func_00153710(func_001517F0(state->field[0], 0, 4), 0);
            func_00153710(func_001517F0(state->field[0], 0, 6), 0);
            if (current == 0xfffffffeu) selected = 0x10;
            item = func_00137D70(func_001B30A0(6));
            func_001527F0(state->field[9], item, selected);
            mode = func_00139850(func_00137D70(func_001B30F0(6)), 0);
            func_003078F0(&x, &y, mode, 0x41);
            value = static_cast<uint32_t>(func_00305AF0(state->field[9]));
            func_00305A00(state->field[9], x - 0x28, static_cast<int32_t>((static_cast<float>(y) + 50.0f) - static_cast<float>(value * 10)));
        }
    } else {
        func_00153870(func_001517F0(state->field[0], 0, 4), 0);
        func_00153870(func_001517F0(state->field[0], 0, 6), 0);
        func_00152420(state->field[9], 0);
    }
    state->field[2] = current;
    func_001B2010(&x, current);
    if (x == 0 || func_001B2680(current) != 1) {
        state->field[0x29] = 1;
        func_00151A00(state->field[0], 0, 0x20, 0);
        return;
    }
    if (input_active != 0) {
        if (func_001510C0(0xe, 0, state->field[6], 0) != 0) {
            ++state->field[0x29];
            if (state->field[0x29] > 2) state->field[0x29] = 0;
            func_00151690(2);
        } else if (func_001510C0(0xc, 0, state->field[6], 0) != 0) {
            --state->field[0x29];
            if (static_cast<int32_t>(state->field[0x29]) < 0) state->field[0x29] = 2;
            func_00151690(2);
        }
    }
    func_00151A00(state->field[0], 0, 0x20, 1);
    item = func_00137D70(func_001B30A0(6));
    func_00152790(state->field[7], item, state->field[0x29]);
    x = func_00152690(state->field[7]);
    func_00305A00(state->field[7], x * -10 + 0xa0, -45);
    item = func_00137D70(func_001B30A0(6));
    func_00152790(state->field[8], item, state->field[0x29]);
    x = func_00152690(state->field[8]);
    func_00305A00(state->field[8], x * -10 + 0xa0, -14);
}
