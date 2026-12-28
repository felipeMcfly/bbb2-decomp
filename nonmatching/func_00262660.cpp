#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_00262660(GameLeafActorTaskWave* actor);
extern "C" int32_t func_0025EE20(GameLeafActorTaskWave* actor);
extern "C" void func_0025EE30(GameLeafActorTaskWave* actor, uint32_t command);
extern "C" void func_00278900(GameLeafActorTaskWave* actor, sceVu0FVECTOR* position);
extern "C" uint32_t func_00278670(GameLeafActorTaskWave* actor, float x, float y, uint32_t mode);
extern "C" uint32_t func_002600F0(GameLeafActorTaskWave* actor, uint32_t result);
extern "C" uint32_t func_002CB350(uint32_t resource);
extern "C" int32_t func_002B5A20(uint32_t resource);
extern "C" int32_t func_002B59B0(uint32_t resource);
extern "C" uint32_t func_00149BF0(uint32_t* subobject, uint32_t first, uint32_t second);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* result);
#endif
extern "C" void func_00124100(sceVu0FVECTOR* result, const sceVu0FVECTOR* left,
                              const sceVu0FVECTOR* right);
extern "C" void func_00123F20(sceVu0FVECTOR* result, const sceVu0FVECTOR* left,
                              const sceVu0FVECTOR* right);
extern "C" void func_00123EF0(sceVu0FMATRIX* result, const sceVu0FMATRIX* left,
                              const sceVu0FMATRIX* right);
extern "C" void func_0030C070(sceVu0FMATRIX* matrix);

extern "C" uint32_t func_00262660(GameLeafActorTaskWave* actor)
{
    int8_t state = actor->state_27E;
    if (state != 3) {
        if (state != 2) {
            if (state != 1) {
                if (state != 0)
                    return 0;
                actor->flags_48C = static_cast<uint8_t>((actor->flags_48C & 0xFEu) | 1u);
                func_0025EE30(actor, 0x802F);
                actor->counter_A48 = 0;
                ++actor->state_27E;
            }
            uint32_t resource = func_002CB350(*reinterpret_cast<uint32_t*>(
                reinterpret_cast<uint8_t*>(actor) + 0x450));
            if (resource == 0) {
                actor->state_27E = 2;
                return 1;
            }
            if (func_002B5A20(resource) == 0) {
                actor->state_27E = 2;
                return 1;
            }
            if (func_002B59B0(resource) != 0)
                actor->counter_A48 = 1;
            if (actor->counter_A48 != 0) {
                sceVu0FVECTOR offset;
                uint32_t* path = reinterpret_cast<uint32_t*>(func_00149BF0(
                    reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(resource) + 0x28C), 0, 8));
                if (*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(actor) + 0x0C) == 0x2600)
                    func_00124C48(-2.0f, -1.0f, -4.0f, &offset);
                else
                    func_00124C48(-2.0f, -1.0f, -2.0f, &offset);
                func_00124100(&offset, &offset, reinterpret_cast<sceVu0FVECTOR*>(
                    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(resource) + 0x290) + 0x10));
                func_00123F20(&offset, &offset, reinterpret_cast<sceVu0FVECTOR*>(path + 12));
                uint32_t* current = reinterpret_cast<uint32_t*>(func_00149BF0(
                    reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(actor) + 0x28C), 0, 4));
                uint32_t* previous = reinterpret_cast<uint32_t*>(func_00149BF0(
                    reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(actor) + 0x28C), 0, 0));
                float y = offset[1] - (*reinterpret_cast<float*>(current + 13) -
                                      *reinterpret_cast<float*>(previous + 13));
                if (*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(actor) + 0x0C) == 0x2600)
                    y -= 1.0f;
                actor->transform_F0[0] = offset[0];
                actor->transform_F0[1] = y;
                actor->transform_F0[2] = offset[2];
                func_00123EF0(reinterpret_cast<sceVu0FMATRIX*>(
                    reinterpret_cast<uint8_t*>(actor) + 0x110),
                    reinterpret_cast<sceVu0FMATRIX*>(reinterpret_cast<uint8_t*>(resource) + 0xF0),
                    reinterpret_cast<sceVu0FMATRIX*>(&actor->transform_F0));
                func_0030C070(reinterpret_cast<sceVu0FMATRIX*>(
                    reinterpret_cast<uint8_t*>(actor) + 0x110));
            }
            func_0025EE20(actor);
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(actor) + 0x4BA) =
                static_cast<uint8_t>((*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(actor) + 0x4BA) & 0xBFu) | 0x40u);
            actor->flags_4B9 = static_cast<uint8_t>((actor->flags_4B9 & 0xFBu) | 4u);
            return 0;
        }
        func_00278900(actor, 0);
        func_0025EE30(actor, 0xD);
        ++actor->state_27E;
    }
    func_0025EE20(actor);
    uint32_t result = func_00278670(actor, 1.0f, 1.0f, 1);
    return result == 0 ? 0 : func_002600F0(actor, result & 0xFFFFu);
}
