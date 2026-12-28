#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_00277AC0(GameLeafActorTaskWave* actor);
extern "C" uint32_t func_002600F0(GameLeafActorTaskWave* actor, uint32_t mode);
extern "C" void func_0025B630(GameLeafActorTaskWave* actor);
extern "C" void func_0025EE30(GameLeafActorTaskWave* actor, uint32_t flags);
extern "C" uint32_t func_0025EE20(GameLeafActorTaskWave* actor);
extern "C" uint32_t func_00277170(GameLeafActorTaskWave* actor);
extern "C" void func_00292A00(GameLeafActorTaskWave* actor, void* position, uint32_t flags,
                               uint32_t a, uint32_t r, uint32_t g, uint32_t b);
extern "C" uint32_t func_0016F170(uint32_t size, uint32_t kind);
extern "C" uint32_t func_00149BF0(void* object, uint32_t a, uint32_t b);
extern "C" void func_0027E7E0(uint32_t first, uint32_t second, uint32_t flags,
                              uint32_t third, uint32_t fourth, uint32_t fifth);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, float* out);
#endif
extern "C" uint32_t func_0030C0D0(void* object);
extern "C" void func_00123408(uint32_t value, float* matrix);
extern "C" void func_00124100(float* a, float* b, float* c);
extern "C" void func_00123F20(float* a, float* b, float* c);
extern "C" uint32_t func_0014A370(float range, float* result, float* vector,
                                  uint32_t flags, uint32_t mode);
extern "C" void func_001241C8(float* matrix);
extern "C" void func_00124C38(float* destination, float* source);
extern "C" void func_0027EC40(uint32_t first, uint32_t second, uint32_t flags,
                               float* matrix, uint32_t a, uint32_t b);
extern "C" uint32_t func_00249E50(uint8_t value);
extern "C" void func_00296E80(uint32_t a, void* b, uint32_t c, uint32_t d,
                              uint8_t e, uint32_t f);
extern "C" void func_00257400(GameLeafActorTaskWave* actor);
extern "C" void func_00257190(GameLeafActorTaskWave* actor, uint32_t value);
extern "C" void func_0025A250(GameLeafActorTaskWave* actor);
extern "C" uint32_t func_00277150(GameLeafActorTaskWave* actor);
extern "C" void func_002789A0(float rate, GameLeafActorTaskWave* actor);

extern "C" int32_t func_002809A0(GameLeafActorTaskWave* actor, uint32_t mode)
{
    uint8_t* p = reinterpret_cast<uint8_t*>(actor);
    if (func_00277AC0(actor)) return static_cast<int32_t>(func_002600F0(actor, 9));
    if (actor->state_27E == 0)
    {
        actor->flags_48C &= 0xFE;
        *reinterpret_cast<uint16_t*>(p+0xA70) = 2;
        if (*reinterpret_cast<int16_t*>(p+0x27A) == 0x1007) func_0025B630(actor);
        func_0025EE30(actor, mode);
        *reinterpret_cast<int32_t*>(p+0xA48) = 0;
        *reinterpret_cast<int32_t*>(p+0xA4C) = 0;
        p[0x27F] = 0;
        ++actor->state_27E;
    }
    func_0025EE20(actor);
    if (*reinterpret_cast<int32_t*>(p+0xA48) == 0)
        *reinterpret_cast<uint32_t*>(p+0xA48) = func_00277170(actor);
    int32_t owner = *reinterpret_cast<int32_t*>(p+0x294);
    if (*reinterpret_cast<uint32_t*>(p+0x498) == 0 && *reinterpret_cast<uint8_t*>(owner+0xA5))
    {
        func_00292A00(actor, p+0x780, *reinterpret_cast<uint8_t*>(owner+0xA5), 1, 0xFF, 0xFF, 0xFF);
        *reinterpret_cast<uint8_t*>(owner+0xA5) = 0;
    }
    int16_t kind = *reinterpret_cast<int16_t*>(p+0x27A);
    if (kind == 0x1007 && *reinterpret_cast<uint8_t*>(owner+0xA6) < 3 &&
        (*reinterpret_cast<uint16_t*>(p+0x230) & 7) == 0)
        func_0027E7E0(func_0016F170(0x500,0),func_0016F170(0x500,1),0xF,
                      func_00149BF0(p+0x28C,0,0x15),0,0);
    if (kind == 0x1011) actor->flags_4BC |= 0x80;
    else if (kind == 0x1007 && *reinterpret_cast<int32_t*>(p+0xA4C) == 0 &&
             *reinterpret_cast<uint8_t*>(owner+0xA6) == 1)
    {
        *reinterpret_cast<int32_t*>(p+0xA4C) = 1;
        float work[4]; float matrix[16];
        func_00124C48(0,0,8,work);
        func_00123408(func_0030C0D0(p+0x110),matrix);
        func_00124100(work,work,matrix);
        func_00123F20(work,work,reinterpret_cast<float*>(p+0xF0));
        work[3] -= 5.0f;
        float result[16];
        if (func_0014A370(10.0f,result,work,0x880,1))
        {
            func_001241C8(matrix); func_00124C38(matrix,result);
            func_0027EC40(func_0016F170(0x500,0),func_0016F170(0x500,1),8,matrix,0,0);
        }
        func_00296E80(*reinterpret_cast<uint32_t*>(p+8),p+0xF0,
            *reinterpret_cast<uint32_t*>(p+0x2E0),7,p[0x13],func_00249E50(p[0x12]));
    }
    if (*reinterpret_cast<uint8_t*>(owner+0xA7) == 1)
    {
        if (kind == 0x1007) func_00257400(actor);
        if (kind == 0x100E || kind == 0x100F || kind == 0x1010) func_00257190(actor,0xC);
        if (kind == 0x1011) func_00257400(actor);
    }
    int16_t* countdown = reinterpret_cast<int16_t*>(p+0xA72);
    if (*countdown != 0 && --*countdown == 0) func_0025A250(actor);
    if (func_0025EE20(actor)) return static_cast<int32_t>(func_002600F0(actor,1));
    if (func_00277150(actor) && *reinterpret_cast<uint32_t*>(p+0xA48))
        return static_cast<int32_t>(func_002600F0(actor,*reinterpret_cast<uint32_t*>(p+0xA48)&0xFFFF));
    func_002789A0(0.39285713f,actor);
    return 0;
}
