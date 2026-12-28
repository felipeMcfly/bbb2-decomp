#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_002CB350(uint32_t key);
extern "C" void func_0025EE30(GameLeafActorTaskWave* actor, uint32_t flags);
extern "C" uint32_t func_0025EE20(GameLeafActorTaskWave* actor);
extern "C" void func_00290480(uint16_t id, void* target);
extern "C" int32_t func_00256C40(GameLeafActorTaskWave* actor);
extern "C" int32_t func_00256C30(GameLeafActorTaskWave* actor);
extern "C" uint32_t func_001319B0(void);
extern "C" float func_00131960(void);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, float* out);
#endif
extern "C" void func_00124200(float* source, float* destination);
extern "C" void func_00123FF0(float scale, float* source, float* destination);
extern "C" void func_0025C1F0(GameLeafActorTaskWave* actor, uint32_t id, float* vector,
                               uint32_t flags, uint32_t mode, uint32_t enabled);
extern "C" uint32_t func_0014A370(float range, float* result, float* vector,
                                  uint32_t flags, uint32_t mode);
extern "C" float func_00123128(float* first, uint8_t* second);
extern "C" void func_00124180(float x, float y, float z, float* matrix);
extern "C" void func_001460C0(uint32_t object);
extern "C" void func_00144DA0(uint32_t object);
extern "C" void func_001241C8(float* matrix);
extern "C" uint32_t func_00149BF0(GameLeafActorTaskWave* actor, uint32_t a, uint32_t b);
extern "C" void func_00124C38(float* destination, float* source);
extern "C" uint32_t func_0016F170(uint32_t size, uint32_t kind);
extern "C" void func_0027EC70(uint32_t first, uint32_t second, uint32_t kind,
                               uint32_t flags, float* matrix, uint32_t mode);
extern "C" uint32_t func_00277AC0(GameLeafActorTaskWave* actor);
extern "C" uint32_t func_002600F0(GameLeafActorTaskWave* actor, uint32_t mode);
extern "C" void func_002789A0(float rate, GameLeafActorTaskWave* actor);

extern "C" int32_t func_002C2630(GameLeafActorTaskWave* actor)
{
    uint8_t* p = reinterpret_cast<uint8_t*>(actor);
    if (actor->state_27E == 0)
    {
        actor->flags_48C &= 0xFE;
        func_0025EE30(actor, 0);
        func_00290480(*reinterpret_cast<uint16_t*>(p + 0x0C),
                      reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(p + 0x290) + 0x10));
        float* rotation = reinterpret_cast<float*>(p + 0xA60);
        if (p[0x280] == 0)
            func_00124C48(static_cast<float>(func_00256C40(actor))/128.0f, 0.0f,
                          -static_cast<float>(func_00256C30(actor))/128.0f, rotation);
        else
        {
            float z = func_00131960(); if ((func_001319B0() & 1) == 0) z = -z;
            float x = func_00131960(); if ((func_001319B0() & 1) == 0) x = -x;
            func_00124C48(x, 0.0f, z, rotation);
        }
        func_00124200(rotation, rotation);
        *reinterpret_cast<int32_t*>(p + 0xA48) = 0;
        ++actor->state_27E;
    }
    func_0025EE20(actor);
    int32_t* timer = reinterpret_cast<int32_t*>(p + 0xA48);
    if ((*timer)++ < 2)
    {
        func_0025C1F0(actor, 0, reinterpret_cast<float*>(p + 0xA60), 1, 2, 1);
        actor->flags_4B9 = static_cast<uint8_t>((actor->flags_4B9 & 0xFB) | 4);
        return 0;
    }
    ++actor->state_27E;
    uint32_t found = func_002CB350(*reinterpret_cast<uint32_t*>(p + 0x19C));
    if (found == 0)
    {
        func_00123FF0(30.0f, reinterpret_cast<float*>(p+0xA60), reinterpret_cast<float*>(p+0x110));
        func_0025C1F0(actor, 0, reinterpret_cast<float*>(p+0xA60), 1, 2, 1);
    }
    else
    {
        func_00123FF0(20.0f, reinterpret_cast<float*>(p+0xA60), reinterpret_cast<float*>(p+0xA60));
        func_0025C1F0(actor, *reinterpret_cast<uint32_t*>(found+8),
                      reinterpret_cast<float*>(p+0xA60), 0, 2, 1);
    }
    *reinterpret_cast<float*>(p+0xA64) -= 1.0f;
    float result[16];
    if (func_0014A370(200.0f, result, reinterpret_cast<float*>(p+0xA60), 0x880, 1))
        func_0025C1F0(actor, 0, result, 0, 0, 0);
    *timer = 0;
    ++actor->state_27E;
    if (func_0025EE20(actor))
        return static_cast<int32_t>(func_002600F0(actor, 9));
    func_002789A0(0.39285713f, actor);
    return 0;
}
