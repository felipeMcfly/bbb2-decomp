#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_001EC410(GameLeafActorTaskWave* actor);
extern "C" int32_t func_0025EE20(GameLeafActorTaskWave* actor);
extern "C" void func_0025EE30(GameLeafActorTaskWave* actor, uint32_t command);
extern "C" void func_0025B3E0(GameLeafActorTaskWave* actor);
extern "C" uint32_t func_00278670(GameLeafActorTaskWave* actor, float x, float y, uint32_t mode);
extern "C" uint32_t func_002600F0(GameLeafActorTaskWave* actor, uint32_t result);
extern "C" uint32_t func_00149BF0(uint32_t* subobject, uint32_t first, uint32_t second);
extern "C" void func_002903B0(uint16_t id, uint32_t resource);
extern "C" void func_00278900(GameLeafActorTaskWave* actor, sceVu0FVECTOR* position);
extern "C" void func_001F1560(sceVu0FMATRIX* transform, uint32_t resource, uint32_t count,
                              uint8_t character, uint32_t owner, uint32_t kind);
extern "C" void func_00290420(uint16_t id, uint32_t resource);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* result);
#endif
extern "C" void func_0025C150(GameLeafActorTaskWave* actor, sceVu0FVECTOR* vector,
                              uint32_t a2, uint32_t a3, uint32_t a4);
extern "C" void func_002789A0(float value, GameLeafActorTaskWave* actor);

extern "C" uint32_t func_001EC410(GameLeafActorTaskWave* actor)
{
    int8_t state = actor->state_27E;
    if (state == 3) {
        func_0025EE20(actor);
        uint32_t result = func_00278670(actor, 1.0f, 1.0f, 0);
        if (result != 0)
            return func_002600F0(actor, result & 0xFFFFu);
    } else if (state == 2) {
        func_0025B3E0(actor);
        actor->flags_4B9 = static_cast<uint8_t>((actor->flags_4B9 & 0xFBu) | 4u);
        ++actor->counter_A48;
        if (actor->counter_A48 > 3) {
            uint32_t resource = func_00149BF0(reinterpret_cast<uint32_t*>(
                reinterpret_cast<uint8_t*>(actor) + 0x28C), 0, 0);
            func_002903B0(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(actor) + 0x0C), resource);
            func_0025EE30(actor, 0xD);
            func_0025EE20(actor);
            func_00278900(actor, 0);
            ++actor->state_27E;
        }
    } else {
        if (state == 0) {
            actor->flags_48C = static_cast<uint8_t>((actor->flags_48C & 0xFEu) | 1u);
            func_0025EE30(actor, 0x4009);
            ++actor->state_27E;
        } else if (state != 1) {
            goto finish;
        }
        if (func_0025EE20(actor) == 0) {
            if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(actor->resource_294) + 0xA6) == 1) {
                sceVu0FMATRIX transform;
                uint32_t* source = reinterpret_cast<uint32_t*>(func_00149BF0(
                    reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(actor) + 0x28C), 0, 0));
                for (uint32_t i = 0; i < 16; ++i)
                    reinterpret_cast<uint32_t*>(transform)[i] = source[i];
                transform[0][1] -= 12.0f;
                transform[0][0] += reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(actor) + 0x110)[0][0] * 10.0f;
                transform[0][2] += reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(actor) + 0x110)[0][2] * 10.0f;
                func_001F1560(&transform, *reinterpret_cast<uint32_t*>(
                    reinterpret_cast<uint8_t*>(actor) + 0x2E0), 8, *reinterpret_cast<uint8_t*>(
                    reinterpret_cast<uint8_t*>(actor) + 0x13), *reinterpret_cast<uint32_t*>(
                    reinterpret_cast<uint8_t*>(actor) + 8), 0x28);
                *reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(actor->resource_294) + 0xA6) = 0;
            }
        } else {
            uint32_t resource = func_00149BF0(reinterpret_cast<uint32_t*>(
                reinterpret_cast<uint8_t*>(actor) + 0x28C), 0, 0);
            func_00290420(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(actor) + 0x0C), resource);
            func_0025B3E0(actor);
            actor->flags_4B9 = static_cast<uint8_t>((actor->flags_4B9 & 0xFBu) | 4u);
            sceVu0FVECTOR position;
            func_00124C48(0.0f, -30.0f, -20.0f, &position);
            func_0025C150(actor, &position, 0, 0, 0);
            ++actor->state_27E;
        }
    }
finish:
    func_002789A0(0x3EC28F5Cu, actor);
    return 0;
}
