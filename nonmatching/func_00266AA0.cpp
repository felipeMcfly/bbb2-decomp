#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_state_27xx.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0025EE30(GameTaskObject*, uint32_t);
extern "C" int32_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" int32_t func_00246280(void);
extern "C" int32_t func_0024A040(void);
extern "C" int32_t func_002796A0(GameTaskObject*, float*, float*);
extern "C" int32_t func_0025CFA0(GameTaskObject*);
extern "C" int32_t func_002862E0(GameTaskObject*, float*, uint32_t, uint32_t);
extern "C" uint64_t func_001319B0(void);
extern "C" void func_00286560(float*, float*, float*, uint32_t, uint32_t);
extern "C" float func_00122C80(float*, float*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, float*);
#endif
extern "C" float func_0030C0D0(float*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124100(float*, float*, float*);
extern "C" void func_00123360(float*, uint32_t);
extern "C" void func_00124200(float*, float*);
extern "C" void func_0025EE20(GameTaskObject*);

extern "C" int32_t func_00266AA0(GameTaskObject* task, int8_t requested_state)
{
    uint8_t* raw = reinterpret_cast<uint8_t*>(task);
    bool active = true;
    bool retry;
    int32_t result;
    int32_t state;
    float facing;
    uint32_t mode;
    sceVu0FVECTOR candidate;
    sceVu0FVECTOR reference;
    sceVu0FVECTOR transform;
    alignas(16) float work[16]{};

    if (static_cast<int8_t>(task->state_27E - requested_state) != 1) {
        if (task->state_27E != requested_state)
            return 0;
        func_0025EE30(task, (raw[0x48E] & 0x40) ? 0x800C : 0x800B);
        ++task->state_27E;
    }
    if (task->flags_48F & 0x20)
        return func_002600F0(task, 0x2005);
    if (func_00277AC0(task) != 0)
        return func_002600F0(task, 9);
    if (task->state_280 != 0 && raw[0x236] == 1) {
        if (func_00246280() == 3 && static_cast<uint8_t>(func_0024A040()) != 5) {
            raw[0x9AE] &= 0xFE;
            raw[0xA00] = 0;
        } else {
            raw[0x9AE] = static_cast<uint8_t>((raw[0x9AE] & 0xFE) | 1);
        }
    }
    if (raw[0x236] != 0) goto finish;
    active = true;
    if ((task->flags_49C & 0x08) != 0) {
        if (task->state_280 == 0) {
            if (func_002796A0(task, candidate, reference) != 0) active = false;
        } else {
            result = func_0025CFA0(task);
            if (result != 0) {
                state = static_cast<int32_t>(result);
                retry = false;
                active = false;
                switch (raw[0xA00]) {
                case 4:
                    if (func_002862E0(task, candidate, 0, 0) == 0) {
                        mode = static_cast<uint32_t>(func_001319B0());
                        func_00286560(candidate, reinterpret_cast<float*>(state + 0xF0), reinterpret_cast<float*>(raw + 0xF0), mode & 3, (raw[0x48C] & 3) >> 1);
                    }
                    break;
                case 3:
                    mode = static_cast<uint32_t>(func_001319B0());
                    func_00286560(candidate, reinterpret_cast<float*>(state + 0xF0), reinterpret_cast<float*>(raw + 0xF0), (mode & 1) ? 1 : 3, (raw[0x48C] & 3) >> 1);
                    break;
                case 2:
                    func_00286560(candidate, reinterpret_cast<float*>(state + 0xF0), reinterpret_cast<float*>(raw + 0xF0), 2, (raw[0x48C] & 3) >> 1);
                    break;
                case 1:
                    func_00286560(candidate, reinterpret_cast<float*>(state + 0xF0), reinterpret_cast<float*>(raw + 0xF0), 0, (raw[0x48C] & 3) >> 1);
                    raw[0xA00] = 0;
                    goto computed;
                default:
                    retry = true;
                    break;
                }
                active = retry;
                raw[0xA00] = 0;
            }
        }
computed:
        if (!active) {
            facing = func_00122C80(candidate, reference);
            if (facing >= 0.5f || facing <= -0.5f) {
                mode = facing >= 0.5f ? 15 : 14;
                func_00124C48(0.0f, 0.0f, facing >= 0.5f ? 1.0f : -1.0f, reinterpret_cast<float*>(raw + 0x1D0));
                func_00123408(func_0030C0D0(candidate), work);
                func_00124100(reinterpret_cast<float*>(raw + 0x1D0), reinterpret_cast<float*>(raw + 0x1D0), work);
            } else {
                mode = facing > 0.1f ? 15 : 14;
                func_00123360(work, 0x400);
                func_00124100(transform, reference, work);
                facing = func_00122C80(candidate, transform);
                if (facing >= 0.0f) func_00123360(work, mode == 15 ? 0x200 : 0xE00);
                else func_00123360(work, mode == 15 ? 0xE00 : 0x200);
                func_00124100(reinterpret_cast<float*>(raw + 0x1D0), reference, work);
            }
            func_00124200(reinterpret_cast<float*>(raw + 0x1D0), reinterpret_cast<float*>(raw + 0x1D0));
            return func_002600F0(task, mode);
        }
    }
    if (active) return func_002600F0(task, (raw[0x48E] & 0x40) ? 13 : 12);
finish:
    --raw[0x236];
    func_0025EE20(task);
    task->flags_4B9 = static_cast<uint8_t>((task->flags_4B9 & 0x7F) | 0x80);
    return 0;
}
