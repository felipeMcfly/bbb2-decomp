#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_00277AC0(GameLeafActorTaskWave*);
extern "C" int32_t func_002600F0(GameLeafActorTaskWave*, uint32_t);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_0025EE20(GameLeafActorTaskWave*);
extern "C" uint32_t func_002771D0(GameLeafActorTaskWave*, uint32_t);
extern "C" int32_t func_00257190(GameLeafActorTaskWave*, uint32_t);
extern "C" uint32_t func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void func_00123360(void*, int32_t);
extern "C" void func_00123818(float, void*, void*);
extern "C" void func_00124090(void*, void*, void*);
extern "C" void func_00124C38(void*, void*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, float*);
#endif
extern "C" int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" void func_001C8170(void*, void*);
extern "C" uint32_t func_0025CEA0(const void*);
extern "C" int32_t func_001319B0();
extern "C" void func_0020D9A0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0020DD40(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0020E1F0(void*, uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_00292A00(GameLeafActorTaskWave*, void*, int32_t, uint32_t,
                                uint32_t, uint32_t, uint32_t);
extern "C" void func_002789A0(float, void*);

static uint8_t* func_0020D000_bytes(GameLeafActorTaskWave* actor)
{
    return reinterpret_cast<uint8_t*>(actor);
}

static int16_t func_0020D000_random_angle()
{
    const int32_t random = func_001319B0();
    int32_t angle = random & 0xFFF;
    if (random < 0 && angle != 0)
        angle -= 0x1000;
    return static_cast<int16_t>(angle);
}

extern "C" int32_t func_0020D000(GameLeafActorTaskWave* actor, void* argument)
{
    uint8_t* const bytes = func_0020D000_bytes(actor);
    if (func_00277AC0(actor) != 0)
        return func_002600F0(actor, 9);

    if (actor->state_27E != 1) {
        if (actor->state_27E != 0) {
            func_002789A0(0.379999995f, actor);
            return 0;
        }
        actor->flags_48C &= 0xFE;
        func_0025EE30(actor, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(argument)));
        *reinterpret_cast<uint32_t*>(bytes + 0xA48) = 0;
        *reinterpret_cast<uint32_t*>(bytes + 0xA4C) = 0;
        actor->state_27F = 0;
        ++actor->state_27E;
    }

    const int32_t state = func_0025EE20(actor);
    if (actor->state_27F != 0 &&
        (static_cast<int8_t>(*reinterpret_cast<uint8_t*>(
             reinterpret_cast<uint8_t*>(actor->resource_294) + 0xA4)) == 1 ||
         static_cast<int8_t>(*reinterpret_cast<uint8_t*>(
             reinterpret_cast<uint8_t*>(actor->resource_294) + 0xA4)) == 2)) {
        const uint32_t selected = func_002771D0(actor,
            static_cast<uint32_t>(actor->kind_27A) + 9u);
        if (selected != 0)
            *reinterpret_cast<uint32_t*>(bytes + 0xA48) = selected;
    }
    actor->state_27F = 1;

    uint8_t* const owner = reinterpret_cast<uint8_t*>(actor->resource_294);
    if (static_cast<int8_t>(owner[0xA7]) == 1) {
        func_00257190(actor, 0xC);
        owner[0xA7] = 0;
    }
    const int8_t request = static_cast<int8_t>(owner[0xA5]);
    if (request != 0) {
        func_00292A00(actor, bytes + 0x780, request, 1, 0xFF, 0xFF, 0xFF);
        owner[0xA5] = 0;
    }

    const int8_t effect = static_cast<int8_t>(owner[0xA6]);
    if (effect == 1) {
        const uint32_t resource = func_00149BF0(bytes + 0x28C, 0, 0);
        func_0020D9A0(resource, *reinterpret_cast<uint32_t*>(bytes + 0x2E0), 4,
                      bytes[0x13], *reinterpret_cast<uint32_t*>(bytes + 8));
        owner[0xA6] = 0;
    } else if (effect == 2) {
        const uint32_t alternate = func_0025CEA0(actor);
        const int16_t angle = func_0020D000_random_angle();
        sceVu0FMATRIX rotation;
        sceVu0FVECTOR transformed[2];
        sceVu0FVECTOR position;
        if (alternate == 0) {
            func_00123360(rotation, angle);
            const uint32_t resource = func_00149BF0(bytes + 0x28C, 0, 0);
            func_00124090(transformed, rotation,
                          reinterpret_cast<void*>(static_cast<uintptr_t>(resource)));
            func_00124C38(transformed, bytes + 0x140);
        } else {
            func_00123360(rotation, angle);
            const uint32_t resource = func_00149BF0(
                reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(alternate)) + 0x28C, 0, 0);
            func_00124090(transformed, rotation,
                          reinterpret_cast<void*>(static_cast<uintptr_t>(resource)));
            func_00124C38(transformed,
                          reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(alternate)) + 0x140);
        }
        position[0] = transformed[0][0];
        position[1] = transformed[0][1] - 5.0f;
        position[2] = transformed[0][2];
        position[3] = transformed[0][3];
        float hit[8]{};
        if (func_0014A370(10000.0f, hit, position, 0x880, 1) == 0)
            func_001C8170(&hit[2], &hit[2]);
        transformed[0][0] = hit[0] - 10.0f * transformed[1][0];
        transformed[0][1] = hit[1];
        transformed[0][2] = hit[2] - 10.0f * transformed[1][2];
        transformed[0][3] = hit[3];
        func_0020DD40(transformed, *reinterpret_cast<uint32_t*>(bytes + 0x2E0), 5,
                      bytes[0x13], *reinterpret_cast<uint32_t*>(bytes + 8));
        owner[0xA6] = 0;
    } else if (effect == 3 || effect == 4 || effect == 5) {
        const uint32_t resource = func_00149BF0(bytes + 0x28C, 0, 0);
        sceVu0FMATRIX rotation;
        sceVu0FVECTOR transformed[2];
        sceVu0FVECTOR position;
        if (effect == 5)
            func_00123360(rotation, 0x800);
        else
            func_00123818(effect == 3 ? 5.339f : 2.199f, rotation, bytes + 0x110);
        func_00124090(transformed, reinterpret_cast<void*>(
                          static_cast<uintptr_t>(resource)), rotation);
        position[0] = 10.0f * *reinterpret_cast<float*>(bytes + 0x110) +
                      *reinterpret_cast<float*>(static_cast<uintptr_t>(resource) + 0x30);
        position[1] = *reinterpret_cast<float*>(static_cast<uintptr_t>(resource) + 0x34) -
                      (effect == 5 ? 10.0f : 12.0f);
        position[2] = 10.0f * *reinterpret_cast<float*>(bytes + 0x118) +
                      *reinterpret_cast<float*>(static_cast<uintptr_t>(resource) + 0x38);
        position[3] = 1.0f;
        func_00124C48(position[0], position[1], position[2], transformed[0]);
        func_00124C38(transformed, position);
        if (effect == 5)
            func_0020E1F0(transformed, *reinterpret_cast<uint32_t*>(bytes + 0x2E0),
                          0x1B, bytes[0x13], bytes + 0x580,
                          *reinterpret_cast<uint32_t*>(bytes + 8), 1);
        else
            func_0020E1F0(transformed, *reinterpret_cast<uint32_t*>(bytes + 0x2E0),
                          effect == 3 ? 0x17 : 0x18, bytes[0x13], bytes + 0x580,
                          *reinterpret_cast<uint32_t*>(bytes + 8), 0);
        owner[0xA6] = 0;
    }

    if (state != 0)
        return func_002600F0(actor, 1);
    if (owner[0xA4] == 2 && *reinterpret_cast<uint32_t*>(bytes + 0xA48) != 0)
        return func_002600F0(actor, *reinterpret_cast<uint32_t*>(bytes + 0xA48) & 0xFFFFu);
    func_002789A0(0.379999995f, actor);
    return 0;
}
