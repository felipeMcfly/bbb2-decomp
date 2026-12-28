#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"
#include "ee_integer_types.hpp"

extern "C" uint64_t func_00278670(float, float, GameLeafActorTaskWave*, int32_t);
extern "C" uint64_t func_00277AC0(GameLeafActorTaskWave*);
extern "C" uint64_t func_00277D70(GameLeafActorTaskWave*, int32_t, int32_t);
extern "C" uint64_t func_002600F0(GameLeafActorTaskWave*, uint32_t);
extern "C" void func_0025EE20(GameLeafActorTaskWave*);
extern "C" void func_0025EE30(GameLeafActorTaskWave*, uint32_t);
extern "C" void func_0025A2A0(GameLeafActorTaskWave*, uint32_t);
extern "C" void func_00292A00(GameLeafActorTaskWave*, void*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
extern "C" void func_00259C90(GameLeafActorTaskWave*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124C38(sceVu0FMATRIX*, const sceVu0FVECTOR*);
extern "C" uint64_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint64_t, uint64_t, int32_t, sceVu0FMATRIX*, int32_t, int32_t);
extern "C" void func_002CF330(sceVu0FVECTOR*, const sceVu0FVECTOR*, uint32_t, uint32_t, uint8_t, uint32_t);
extern "C" void func_002CFBC0(sceVu0FVECTOR*, const sceVu0FVECTOR*, uint32_t, uint32_t, uint8_t, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_00124100(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FMATRIX*);
extern "C" void func_002789A0(float, GameLeafActorTaskWave*);

extern "C" uint64_t func_002B2D60(GameLeafActorTaskWave* actor)
{
    int8_t state = actor->state_27E;
    uint64_t result;
    uint32_t mode;
    sceVu0FVECTOR temporary;
    sceVu0FMATRIX matrix;
    uint8_t* actor_bytes = reinterpret_cast<uint8_t*>(actor);

    if (state == 2)
    {
        result = func_00278670(1.0f, 1.0f, actor, 1);
        if (result != 0)
            return func_002600F0(actor, static_cast<uint32_t>(result & 0xFFFF));
        func_0025EE20(actor);
        if (actor->resource_294 != 0 &&
            *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(actor->resource_294) + 0xA6) == 9)
            ++actor->state_27E;
        goto done;
    }
    if (state != 1)
    {
        if (state != 0)
        {
            result = func_00277D70(actor, 3, 6);
            if (result != 0)
                return func_002600F0(actor, static_cast<uint32_t>(result & 0xFFFF));
            func_0025EE20(actor);
            goto done;
        }
        result = func_00277AC0(actor);
        if (result != 0)
            return func_002600F0(actor, 9);
        if (actor->active_498 != 0) func_0025A2A0(actor, 0x10);
        func_0025EE30(actor, 0x4007);
        actor->flags_48C &= 0xFE;
        ++actor->state_27E;
    }

    result = func_00277AC0(actor);
    if (result != 0)
        return func_002600F0(actor, 9);
    func_0025EE20(actor);
    if (actor->resource_294 != 0)
    {
        uint8_t* state_bytes = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(actor->resource_294));
        if (state_bytes[0xA5] != 0)
        {
            func_00292A00(actor, actor_bytes + 0x780, state_bytes[0xA5], 1, 0xFF, 0xFF, 0xFF);
            state_bytes[0xA5] = 0;
        }
        if (state_bytes[0xA7] == 1) func_00259C90(actor);
        if (state_bytes[0xA6] == 1)
        {
            state_bytes[0xA6] = 2;
            func_00123FF0(15.0f, &temporary, reinterpret_cast<const sceVu0FVECTOR*>(actor_bytes + 0x110));
            func_00123F20(&temporary, &temporary, reinterpret_cast<const sceVu0FVECTOR*>(actor_bytes + 0xF0));
            {
                uint32_t matrix_address = *reinterpret_cast<uint32_t*>(actor_bytes + 0x290);
                sceVu0FMATRIX* source = reinterpret_cast<sceVu0FMATRIX*>(static_cast<uintptr_t>(matrix_address + 0x10));
                unsigned int row;
                for (row = 0; row < 4; ++row)
                    for (unsigned int col = 0; col < 4; ++col) matrix[row][col] = (*source)[row][col];
            }
            func_00124C38(&matrix, &temporary);
            func_0027EC70(func_0016F170(0x2800, 5), func_0016F170(0x2800, 1), 0, &matrix, 0, 0);
            mode = actor->active_498 != 0 ? 0x10 : 0x0E;
            func_002CF330(&temporary, reinterpret_cast<const sceVu0FVECTOR*>(actor_bytes + 0x110),
                         *reinterpret_cast<uint32_t*>(actor_bytes + 0x2E0), mode, actor_bytes[0x13],
                         *reinterpret_cast<uint32_t*>(actor_bytes + 8));
        }
        if (state_bytes[0xA6] == 3)
        {
            state_bytes[0xA6] = 4;
            func_00123FF0(12.0f, &temporary, reinterpret_cast<const sceVu0FVECTOR*>(actor_bytes + 0x110));
            func_00123F20(&temporary, &temporary, reinterpret_cast<const sceVu0FVECTOR*>(actor_bytes + 0xF0));
            {
                uint32_t matrix_address = *reinterpret_cast<uint32_t*>(actor_bytes + 0x290);
                sceVu0FMATRIX* source = reinterpret_cast<sceVu0FMATRIX*>(static_cast<uintptr_t>(matrix_address + 0x10));
                unsigned int row;
                for (row = 0; row < 4; ++row)
                    for (unsigned int col = 0; col < 4; ++col) matrix[row][col] = (*source)[row][col];
            }
            func_00124C38(&matrix, &temporary);
            mode = actor->active_498 != 0 ? 0x11 : 0x0F;
            func_002CFBC0(&temporary, reinterpret_cast<const sceVu0FVECTOR*>(actor_bytes + 0x110),
                         *reinterpret_cast<uint32_t*>(actor_bytes + 0x2E0), mode, actor_bytes[0x13],
                         *reinterpret_cast<uint32_t*>(actor_bytes + 8));
        }
        if (state_bytes[0xA6] == 5)
        {
            state_bytes[0xA6] = 6;
            func_0025A2A0(actor, actor->active_498 == 0 ? 0x0F : 0x11);
        }
        if (state_bytes[0xA6] == 7)
        {
            func_00124C48(0.0f, -2.9f, -1.0f, reinterpret_cast<sceVu0FVECTOR*>(actor_bytes + 0x130));
            func_00124100(reinterpret_cast<sceVu0FVECTOR*>(actor_bytes + 0x130),
                          reinterpret_cast<const sceVu0FVECTOR*>(actor_bytes + 0x130),
                          reinterpret_cast<const sceVu0FMATRIX*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(actor_bytes + 0x290) + 0x10)));
            actor->flags_48C = static_cast<uint8_t>((actor->flags_48C & 0xFE) | 1);
            ++actor->state_27E;
        }
    }
done:
    func_002789A0(0.392f, actor);
    return 0;
}
