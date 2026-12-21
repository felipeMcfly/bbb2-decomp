#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123918(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_00123360(void*, uint32_t);
extern "C" void func_00124090(void*, const void*, const void*);
extern "C" void func_0027DC60(void*, const void*);
extern "C" uint32_t func_0030FF50(const void*, uint32_t, uint32_t, const void*);
extern "C" uint32_t func_002CB350(uint32_t);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void func_00124610(void*, const void*);
extern "C" void func_00124A20(float, const void*, const void*, const void*);
extern "C" void func_00124580(void*, const void*);
extern "C" uint32_t func_0027C160(void*);
extern "C" void* func_0027D580();
extern "C" void* func_0027D5B0();
extern "C" void func_0027EC70(void*, void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027D940(void*);
extern "C" void func_0013F530();

struct Object22D9E0 {
    uint8_t unknown_000_02F[0x30];
    sceVu0FVECTOR position_030;
    sceVu0FVECTOR facing_040;
    sceVu0FVECTOR velocity_050;
    uint8_t unknown_060_07F[0x20];
    sceVu0FVECTOR previous_080;
    sceVu0FVECTOR direction_090;
    sceVu0FVECTOR matrix_0A0[4];
    uint8_t unknown_0E0_11F[0x40];
    uint8_t callback_120[0x1A0];
    uint32_t mode_2A0;
    int32_t timer_2A4;
    float acceleration_2AC;
};

extern "C" uint32_t func_0022D9E0(Object22D9E0* o) {
    if (func_0027C1A0(o->callback_120) != 0) goto finish;
    for (int i = 0; i != 4; ++i) o->previous_080[i] = o->position_030[i];
    if (o->mode_2A0 == 0) {
        o->position_030[1] += o->acceleration_2AC;
        o->acceleration_2AC += 0.18f;
    } else if (o->mode_2A0 == 2) {
        uint8_t temp[16];
        func_00123F20(temp, o->position_030, o->direction_090);
        func_00123918(o, &o->previous_080, temp);
        func_00124C38(o, temp);
    } else if (o->mode_2A0 == 1) {
        ++o->timer_2A4;
        if (o->timer_2A4 > 0x1D) {
            func_0027D940(o->matrix_0A0);
            ++o->mode_2A0;
        }
    }
    {
        sceVu0FVECTOR tmp;
        func_00123360(tmp, 0x800);
        func_00124090(o->facing_040, tmp, o->position_030);
        func_00124C38(o->facing_040, o->position_030);
        func_0027DC60(o->matrix_0A0, o->facing_040);
    }
    if (o->mode_2A0 == 2) {
        void* found = reinterpret_cast<void*>(func_0030FF50(o->position_030, 0x7809, 0, o->position_030));
        if (found != 0) {
            uint32_t actor = func_002CB350(*reinterpret_cast<uint32_t*>(
                reinterpret_cast<uint8_t*>(found) + 0x28));
            if (actor != 0) {
                void* pose = func_00149BF0(reinterpret_cast<uint8_t*>(actor) + 0x28C, 0, 4);
                uint8_t a[16], b[16], c[16], d[16];
                func_00124610(a, o);
                func_00123918(b, o->position_030, pose);
                func_00124610(c, b);
                func_00124A20(0.04f, a, a, c);
                func_00124580(b, a);
                func_00123F20(o->direction_090, o->direction_090, o->matrix_0A0);
            }
        }
        if (func_0027C160(o->callback_120) != 0 ||
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(o) + 0x139) != 0)
            goto finish;
    }
    return 0;
finish:
    func_0027EC70(func_0027D580(), func_0027D5B0(), 0x21, o, 0, 0);
    func_0013F530();
    return 0;
}
