#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice.hpp"

struct GameLeafCallback210FB0 { uint32_t words[0xC2]; };

extern "C" int32_t func_0027C1A0(uint32_t*);
extern "C" int32_t func_00149BF0(uint32_t, int32_t, int32_t);
extern "C" void func_0027C720(uint32_t*, uint32_t, uint32_t);
extern "C" uint32_t func_002915F0(uint32_t, uint32_t, uint32_t*, uint32_t, uint32_t);
extern "C" void func_00291940(uint32_t, uint32_t, uint32_t*, uint32_t, uint32_t);
extern "C" void func_0027DC60(uint32_t*, uint32_t*);
extern "C" void func_00124180(uint32_t, uint32_t, uint32_t, uint32_t*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, uint32_t*, uint32_t, uint32_t);
extern "C" void func_0013F530();

extern "C" void func_00210FB0(GameLeafCallback210FB0* task)
{
    uint32_t* owner = task->words;
    if (func_0027C1A0((uint32_t*)task->words) == 0 && *(int32_t*)owner[0x26] != 1) {
        if (task->words[0x68] == 0 && task->words[0x6b] == *(uint16_t*)(owner[0] + 0x27a) &&
            task->words[0x6c] == *(uint16_t*)(*(uint32_t*)(owner[0] + 0x294) + 4)) {
            uint32_t* matrix = (uint32_t*)func_00149BF0(owner[0] + 0x28c, 0, 0);
            for (int i = 0; i < 8; ++i) {
                task->words[4 + i * 2] = matrix[i * 2];
                task->words[5 + i * 2] = matrix[i * 2 + 1];
            }
            if ((*(uint8_t*)(owner[0] + 0x48c) & 1) == 0) {
                task->words[0x10] = (int32_t)(*(float*)(owner[0] + 0x110) * 20.0f + (float)task->words[0x10]);
                task->words[0x11] = (int32_t)((float)task->words[0x11] - 12.0f);
                task->words[0x12] = (int32_t)(*(float*)(owner[0] + 0x118) * 20.0f + (float)task->words[0x12]);
            } else {
                task->words[0x10] = (int32_t)(*(float*)(owner[0] + 0x110) * 15.0f + (float)task->words[0x10]);
                task->words[0x12] = (int32_t)(*(float*)(owner[0] + 0x118) * 15.0f + (float)task->words[0x12]);
            }
            if (task->words[0xc1] == 0) {
                float value = *(float*)&task->words[0xa9];
                task->words[0xa9] = (uint32_t)(value + 0.023333333f);
                if (value + 0.023333333f > 1.0f) {
                    func_0027C720(task->words + 0x48, *(uint32_t*)(owner[0] + 0x2e0), task->words[0x25]);
                    task->words[0xa9] = 0x3f800000; task->words[0xad] = 1;
                }
            } else {
                float value = *(float*)&task->words[0xa9];
                task->words[0xa9] = (uint32_t)(value + 0.033333335f);
                if (value + 0.033333335f > 1.5f) {
                    func_0027C720(task->words + 0x48, *(uint32_t*)(owner[0] + 0x2e0), task->words[0x25]);
                    task->words[0xa9] = 0x3fc00000; task->words[0xad] = 1;
                }
            }
            task->words[0xc0] = func_002915F0(0x428c0000, 0x334, task->words + 0x10, task->words[0xc0], 0x80);
        } else ++task->words[0xa8];
        for (int i = 0; i < 8; ++i) {
            task->words[0x14 + i * 2] = task->words[4 + i * 2];
            task->words[0x15 + i * 2] = task->words[5 + i * 2];
        }
        uint32_t color = task->words[0xa9];
        func_00124180(color, color, color, task->words + 0x14);
        func_0027DC60(task->words + 0x28, task->words + 0x14);
        *(float*)(task->words[0x52] + 0x20) = *(float*)&task->words[0xa9] * 5.5f;
        *(float*)(task->words[0x84] + 0x10) = *(float*)&task->words[0xa9] * 6.0f;
        if (func_0027C1A0(task->words + 0x48) != 0 || (*(uint8_t*)((uint8_t*)task+0x139)) != 0) {
            func_00291940(0x428c0000, 0x333, task->words + 0x10, 0, 0x80); func_0013F530();
        }
        if ((int32_t)task->words[0xaa] < 1) {
            for (int i = 0; i < 2; ++i) {
                uint32_t a = func_0016F170(0x2400, 0), b = func_0016F170(0x2400, 1);
                func_0027EC70(a, b, 9 + i, task->words + 0x14, 0, 0);
            }
            task->words[0xaa] = 6;
        } else --task->words[0xaa];
    } else { func_00291940(0x428c0000, 0x333, task->words + 0x10, 0, 0x80); func_0013F530(); }
}
