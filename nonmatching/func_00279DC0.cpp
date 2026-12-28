// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00279DC0-0x0027A0F3; boundary is provisional.
#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_0025A2A0(GameLeafActorTaskWave*, uint32_t);
extern "C" uint64_t func_0025EE30(GameLeafActorTaskWave*, uint32_t);
extern "C" uint64_t func_0025EE20(GameLeafActorTaskWave*);
extern "C" uint64_t func_002600F0(GameLeafActorTaskWave*, uint32_t);
extern "C" int32_t func_00277AC0(GameLeafActorTaskWave*);
extern "C" void func_00290480(uint16_t, int32_t);
extern "C" uint32_t func_002CB350(uint32_t);
extern "C" uint32_t func_00292A00(GameLeafActorTaskWave*, uint32_t, int32_t,
                                    uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00278670(uint32_t, uint32_t, GameLeafActorTaskWave*, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_0025C150(GameLeafActorTaskWave*, sceVu0FVECTOR, uint32_t,
                                uint32_t, uint32_t);
extern "C" void func_002903B0(uint16_t, int32_t);
extern "C" void func_00278900(GameLeafActorTaskWave*, uint32_t);

extern "C" uint64_t func_00279DC0(GameLeafActorTaskWave* task)
{
    int8_t state = task->state_27E;
    if (state != 4)
    {
        if (state != 3)
        {
            if (state != 2)
            {
                if (state != 1)
                {
                    if (state != 0)
                        return 0;
                    if (task->active_498 != 0)
                        func_0025A2A0(task, 0x20);
                    func_0025EE30(task, 0x4009);
                    ++task->state_27E;
                }

                if (func_00277AC0(task) != 0)
                    return func_002600F0(task, 9);
                if (func_0025EE20(task) == 0)
                    return 0;
                func_00290480(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(task) + 0x0C),
                              *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(task) + 0x290) + 0x10);
                ++task->state_27E;
            }

            uint32_t angle = 0xC1A00000u;
            uint32_t resource = func_002CB350(task->resource_19C);
            if (resource != 0 && *reinterpret_cast<uint16_t*>(resource + 0x0C) == 0x2600)
                angle = 0xC1F00000u;

            sceVu0FVECTOR position;
            if (task->active_498 == 0)
                func_00124C48(0.0f, *reinterpret_cast<float*>(&angle), 15.0f, position);
            else
                func_00124C48(0.0f, *reinterpret_cast<float*>(&angle), -15.0f, position);
            func_0025C150(task, position, 0, 0, 0);
            task->flags_48C = static_cast<uint8_t>((task->flags_48C & 0xFEu) | 1u);
            func_002903B0(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(task) + 0x0C),
                          *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(task) + 0x290) + 0x10);
            func_0025EE30(task, 0x400A);
            func_0025EE20(task);
            func_00278900(task, 0);
            ++task->state_27E;
            return 0;
        }

        func_0025EE20(task);
        if (task->active_498 == 0)
        {
            uint8_t* resource = reinterpret_cast<uint8_t*>(task->resource_294);
            int8_t value = *reinterpret_cast<int8_t*>(resource + 0xA5);
            if (value != 0)
            {
                func_00292A00(task, bleach::pc::ee_address(reinterpret_cast<uint8_t*>(task) + 0x780), value,
                              1, 0xFF, 0xFF, 0xFF);
                *reinterpret_cast<uint8_t*>(resource + 0xA5) = 0;
            }
        }
        else
        {
            uint8_t* resource = reinterpret_cast<uint8_t*>(task->resource_294);
            if (*reinterpret_cast<int8_t*>(resource + 0xA6) == 1)
            {
                uint8_t* flags = reinterpret_cast<uint8_t*>(task) + 0xA78;
                *flags = static_cast<uint8_t>((*flags & 0xFDu) | 2u);
            }
        }

        uint32_t result = func_00278670(0x3F800000u, 0x3F800000u, task, 1);
        if (result == 0)
            return 0;
        if (result != 8)
            return func_002600F0(task, result & 0xFFFFu);
        func_0025EE30(task, 0x401B);
        ++task->state_27E;
    }

    if (func_00277AC0(task) != 0)
        return func_002600F0(task, 9);
    if (func_0025EE20(task) == 0)
        return 0;
    return func_002600F0(task, 1);
}
