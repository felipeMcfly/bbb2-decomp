#include "ee_integer_types.hpp"

extern "C" int32_t func_001B31B0(void);
extern "C" uint32_t func_001B30F0(int32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00156050(uint32_t*);
extern "C" void func_00156FA0(uint32_t, int32_t);
extern "C" void func_00156E90(uint32_t, int32_t, int32_t);
extern "C" uint32_t func_002837B0(int32_t);
extern "C" uint32_t func_00151820(uint32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_001542C0(uint32_t, uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00156D60(uint32_t, int32_t, int32_t);
extern "C" void func_00156CF0(uint32_t, int32_t, int32_t, int32_t, void*, uint32_t*, int32_t);
extern "C" void func_00156B40(uint32_t, int32_t, int32_t, int32_t, void*, uint32_t*, int32_t);
extern "C" void func_00156AE0(uint32_t, int32_t, int32_t, int32_t, void*, uint32_t*, int32_t);
extern "C" uint32_t func_00139850(uint32_t, int32_t);
extern "C" void func_00154120(float, float, uint32_t);
extern "C" void func_00153DD0(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155BA0(uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155B20(uint32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155670(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_001555E0(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_001555B0(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155580(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_001554B0(uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00155550(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_001558E0(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00156AB0(uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" uint32_t func_00152180(uint32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" uint32_t func_001B30A0(int32_t);
extern "C" void func_001529B0(uint32_t, uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00307840(int32_t*, int32_t*, uint32_t, int32_t);
extern "C" int32_t func_00305AF0(uint32_t);
extern "C" void func_00305A00(uint32_t, int32_t, int32_t);
extern "C" void func_001527F0(uint32_t, uint32_t, int32_t);
extern "C" uint32_t func_001B3E50(int32_t);
extern "C" void func_001B0B80(uint32_t, int32_t);
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F590(void*);
extern "C" void func_0013F570(void*);
extern "C" void func_00232C60(void);
extern "C" void func_00232C20(void);
extern "C" void func_00232D80(void);
extern "C" void func_00232E60(void);
extern "C" void func_00232BE0(void);
extern "C" void func_00232BA0(void);

extern "C" int32_t func_00233160(uint32_t* state)
{
    if (func_001B31B0() == 0) return 0;
    uint32_t title = func_00137D70(func_001B30F0(0xD));
    func_00156050(state);
    func_00156FA0(state[0], 0);
    func_00156E90(state[0], 0, 0);
    for (int32_t i = 0; i < 3; ++i) state[i + 4] = func_002837B0(i + 0x234);
    for (int32_t i = 0; i < 2; ++i) {
        uint32_t item = func_00151820(state[0], 0, i, 1, 0, 0);
        func_001542C0(item, title, i, 0, 0xC7E, 0xF);
    }
    func_001542C0(func_00151820(state[0], 0, 2, 1, 0, 0), title, 2, 0, 0xC85, 0xF);
    for (int32_t i = 0; i < 3; ++i) {
        func_00156D60(state[0], 0, i);
        func_00156CF0(state[0], 0, i, 8, reinterpret_cast<void*>(func_00232D80), state, i);
        func_00156B40(state[0], 0, 3, i, reinterpret_cast<void*>(func_00232C60), state, i);
        func_00156AE0(state[0], 0, 3, i, reinterpret_cast<void*>(func_00232C20), state, i);
        uint32_t item = func_00151820(state[0], 0, i + 6, 1, 0, 0);
        func_001542C0(item, title, state[i + 4] == 0 ? 0xD : i + 0xE, 0, 0xC85, 0xF);
        uint32_t text = func_00139850(title, 0);
        int32_t px = 0, py = 0;
        // The listing passes the pair of output addresses to the layout helper.
        func_00307840(&py, &px, text, i + 8);
        func_00154120(static_cast<float>(px), static_cast<float>(py), item);
        func_00153DD0(item, i == static_cast<int32_t>(state[3]) ? 0x80 : 0x28,
                      i == static_cast<int32_t>(state[3]) ? 0x80 : 0x28,
                      i == static_cast<int32_t>(state[3]) ? 0x80 : 0x28);
        uint32_t number = func_00151820(state[0], 0, i + 9, 1, 0, 0);
        func_001542C0(number, title, 6, 0, 0xC86, 0xF);
        func_00154120(static_cast<float>((1 - i) * -0xE0), 0.0f, number);
    }
    func_00155BA0(state[0], 0, 0, 3, 1);
    for (int32_t i = 0; i < 3; ++i) func_00155B20(state[0], 0, 0, i, 3, i);
    func_00155670(state[0], 0, 0, 0x1C0);
    func_001555E0(state[0], 0, 0, 0x40);
    func_001555B0(state[0], 0, 0, 0x80);
    func_00155580(state[0], 0, 0, 1);
    func_001554B0(state[0], 0, 0, 0, 0);
    func_00155550(state[0], 0, 0, 1);
    func_001558E0(state[0], 0, 0, state[3]);
    func_00156AB0(state[0], 0, 7, 0, 0);
    func_001542C0(func_00151820(state[0], 0, 0xC, 1, 0, 0), title, 7, 0, 0xC87, 0xF);
    uint32_t item = func_00151820(state[0], 0, 0xD, 1, 0, 0);
    uint32_t subtitle = func_00137D70(func_001B30F0(0));
    func_001542C0(item, subtitle, 4, 0, 0xC88, 0xF);
    state[1] = func_00152180(state[0], 0, 0, 1, 0, 0);
    uint32_t body = func_00137D70(func_001B30A0(0xD));
    func_001529B0(state[1], body, 0, 0xC86, 0x14, 0x14);
    int32_t extent = func_00305AF0(state[1]);
    func_00305A00(state[1], -0x110, extent * -10 + 0x94);
    int32_t selection = static_cast<int32_t>(state[3]);
    func_001527F0(state[1], func_00137D70(func_001B30A0(0xD)), state[selection + 4] == 0 ? 0 : selection + 1);
    func_001B0B80(func_001B3E50(0), 8);
    func_0013F5A0(reinterpret_cast<void*>(func_00232E60));
    func_0013F590(reinterpret_cast<void*>(func_00232BE0));
    func_0013F570(reinterpret_cast<void*>(func_00232BA0));
    return 1;
}
