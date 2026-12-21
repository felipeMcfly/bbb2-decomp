#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" int32_t func_002600F0(GameTaskObject*, int32_t);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" void func_0025A2A0(GameTaskObject*, int32_t);
extern "C" int32_t func_002771D0(GameTaskObject*, uint32_t);
extern "C" void func_00292A00(GameTaskObject*, void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_00124C38(sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_001F63D0(const sceVu0FVECTOR, uint32_t, int32_t, uint8_t, uint32_t);
extern "C" void func_001F6990(const sceVu0FVECTOR, const sceVu0FVECTOR, uint32_t, int32_t, uint8_t, uint32_t);
extern "C" void func_00257400(GameTaskObject*);
extern "C" void func_002789A0(uint32_t, GameTaskObject*);

extern "C" int32_t func_001F4B70(GameTaskObject* task, uint32_t event)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(task);
    GameTaskOwnerState* const owner = task->owner_294;
    uint8_t* const ownerBytes = reinterpret_cast<uint8_t*>(owner);
    sceVu0FVECTOR matrix[4];
    int32_t state;
    int32_t value;
    int32_t result = func_00277AC0(task);
    if (result != 0) return func_002600F0(task, 9);

    state = task->state_27E;
    if (state == 0) {
        task->flags_48C &= 0xFE;
        func_0025EE30(task, event);
        task->value_A48 = 0;
        task->value_A4C = 0;
        task->unknown_27F = 0;
        task->state_27E = 1;
        if (task->value_498 != 0) {
            switch (task->value_27A) {
            case 0x1005: func_0025A2A0(task, 11); break;
            case 0x1002: func_0025A2A0(task, 5); break;
            case 0x1001: func_0025A2A0(task, 3); break;
            case 0x1000: func_0025A2A0(task, 1); break;
            }
        }
    }
    result = func_0025EE20(task);
    if (task->unknown_27F != 0 && ownerBytes[0xA4] >= 1 && ownerBytes[0xA4] <= 2) {
        value = func_002771D0(task, task->value_27A + 9);
        if (value != 0) task->value_A48 = (uint32_t)value;
    }
    task->unknown_27F = 1;
    if (task->value_A4C == 0 && ownerBytes[0xA6] == 1) task->value_A4C = 1;
    if (owner->state_A5 != 0) {
        func_00292A00(task, bytes + 0x780, owner->state_A5, 1, 0xFF, 0xFF, 0xFF);
        owner->state_A5 = 0;
    }
    if (owner->state_A7 == 1) {
        func_00257400(task);
        owner->state_A7 = 0;
    }
    if (ownerBytes[0xA6] == 1) {
        uint32_t* source = static_cast<uint32_t*>(func_00149BF0(bytes + 0x28C, 0, 0));
        for (int i = 0; i < 16; ++i) matrix[0][i] = reinterpret_cast<float*>(source)[i];
        source = static_cast<uint32_t*>(func_00149BF0(bytes + 0x28C, 0, 8));
        func_00124C38(reinterpret_cast<float*>(matrix), reinterpret_cast<float*>(source) + 12);
        func_001F63D0(reinterpret_cast<float*>(matrix), task->value_2E0, 0x17,
                      task->id_012, task->value_008);
        ownerBytes[0xA6] = 0;
    } else if (ownerBytes[0xA6] == 2) {
        float* source = reinterpret_cast<float*>(bytes + 0x110);
        sceVu0FVECTOR translated;
        translated[0] = source[0] * 7.0f + reinterpret_cast<float*>(bytes + 0xF0)[0];
        translated[1] = source[1] * 7.0f + reinterpret_cast<float*>(bytes + 0xF0)[1];
        translated[2] = source[2] * 7.0f + reinterpret_cast<float*>(bytes + 0xF0)[2];
        translated[3] = 1.0f;
        func_001F6990(translated, source, task->value_2E0, 0x19, task->id_012, task->value_008);
        ownerBytes[0xA6] = 0;
    }
    if (result != 0) return func_002600F0(task, 1);
    if (ownerBytes[0xA4] == 2 && task->value_A48 != 0)
        return func_002600F0(task, task->value_A48 & 0xFFFF);
    func_002789A0(0x3EC28F5C, task);
    return 0;
}
