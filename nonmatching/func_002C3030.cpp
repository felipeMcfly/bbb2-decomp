#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int32_t func_00277AC0();
extern "C" int32_t func_002600F0(void*, uint32_t);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_0025EE20(void*);
extern "C" uint32_t func_00277170(void*);
extern "C" int32_t func_00257190(void*, int32_t);
extern "C" int32_t func_00257400(void*);
extern "C" int32_t func_00257520(void*);
extern "C" int32_t func_00260040(void*, int32_t);
extern "C" void func_00291940(float, int32_t, void*, int32_t, int32_t);
extern "C" int32_t func_00257810(int32_t, int32_t, int32_t, void*, int32_t);
extern "C" int32_t func_002D3D40(uint32_t, int32_t, uint32_t, uint32_t);
extern "C" int32_t func_00277150(void*);
extern "C" void func_002789A0(float, void*);

extern "C" int32_t func_002C3030(GameLeafActor1E4770* actor, void* argument)
{
    void* object = actor;
    uint8_t* b = reinterpret_cast<uint8_t*>(actor);
    if (func_00277AC0() != 0) return func_002600F0(object, 9);
    if (static_cast<int8_t>(b[0x27E]) != 1) {
        if (static_cast<int8_t>(b[0x27E]) != 0) {
            func_002789A0(0.38f, object);
            return 0;
        }
        b[0x48C] &= 0xFE;
        func_0025EE30(object, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(argument)));
        *reinterpret_cast<uint32_t*>(b + 0xA48) = 0;
        *reinterpret_cast<uint32_t*>(b + 0xA4C) = 0;
        ++*reinterpret_cast<int8_t*>(b + 0x27E);
    }
    int32_t state = func_0025EE20(object);
    if (*reinterpret_cast<uint32_t*>(b + 0xA48) == 0)
        *reinterpret_cast<uint32_t*>(b + 0xA48) = func_00277170(object);
    uint8_t* child = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(b + 0x294));
    int16_t kind = static_cast<int16_t>(actor->kind_27A);
    if (static_cast<int8_t>(child[0xA7]) == 1) {
        child[0xA7] = 2;
        if (kind == 0x1012) func_00257190(object, 0xC);
        else if (kind == 0x1009) func_00257400(object);
        else if (kind == 0x100A) { func_00257520(object); return func_00260040(object, 0); }
    }
    if (kind == 0x1012 && static_cast<int8_t>(child[0xA6]) == 1) {
        child[0xA6] = 2;
        func_00291940(70.0f, 0x34B, b + 0xF0, 0, 0x80);
        func_00257810(0xE, 0, 0,
                      reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(b + 0x290)) + 0x10), 0);
    } else if (kind == 0x1009 && static_cast<int8_t>(child[0xA6]) == 1) {
        child[0xA6] = 2;
        func_002D3D40(*reinterpret_cast<uint32_t*>(b + 0x2E0), 9, b[0x13],
                      *reinterpret_cast<uint32_t*>(b + 8));
    } else if (kind == 0x1010) {
        actor->flags_4BC = static_cast<uint8_t>((actor->flags_4BC & 0x7F) | 0x80);
    } else if (kind == 0x1004 || kind == 0x1002 || kind == 0x1001 || kind == 0x1000) {
        if (static_cast<int8_t>(child[0xA5]) == 1) b[0xA70] |= 0x80;
        if (static_cast<int8_t>(child[0xA6]) == 1) b[0xA71] |= 1;
    }
    if (state != 0) return func_002600F0(object, 1);
    if (func_00277150(object) != 0 && *reinterpret_cast<uint32_t*>(b + 0xA48) != 0)
        return func_002600F0(object, *reinterpret_cast<uint32_t*>(b + 0xA48) & 0xFFFF);
    func_002789A0(0.38f, object);
    return 0;
}
