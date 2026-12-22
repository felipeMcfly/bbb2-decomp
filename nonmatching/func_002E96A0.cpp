#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" {
uint32_t func_0012E8C0(void);
uint32_t func_0012E8E0(void);
uint32_t func_0012E900(void);
uint32_t func_00135DD0(uint32_t);
uint32_t func_001365E0(uint32_t, uint32_t);
uint32_t func_001365B0(uint32_t, uint64_t);
uint32_t func_00136610(uint32_t, uint32_t);
uint32_t func_00136580(uint32_t, uint64_t);
void func_00135D90(uint32_t);
uint32_t func_002E9D90(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                       uint32_t, uint32_t, uint32_t, uint32_t);
float func_00121470(uint64_t);
BLEACH_EE_GLOBAL_EXTERN BLEACH_EE_GLOBAL_ARRAY(volatile uint64_t, 00334FB0);
BLEACH_EE_GLOBAL_EXTERN BLEACH_EE_GLOBAL_ARRAY(volatile uint64_t, 00335090);
BLEACH_EE_GLOBAL_EXTERN BLEACH_EE_GLOBAL(volatile uint16_t, 00340A24);
}

extern "C" uint32_t func_002E96A0(uint32_t input)
{
    uint32_t screen = func_0012E8C0();
    uint32_t back = func_0012E8E0();
    uint32_t front = func_0012E900();
    uint32_t handle;
    uint32_t next;
    uint32_t* words;
    uint8_t* bytes;
    uint64_t step;
    float pulse;

    handle = func_00135DD0(input);
    handle = func_001365E0(handle, 0x31003);
    handle = func_001365B0(handle, 0x130000000ULL);
    handle = func_00136610(handle, 0x44);
    front = func_0012E900();
    handle = func_002E9D90(0x3F800000, handle, screen, 0x280, 0x1C0,
                            front, 0x280, 0x1C0, 10);
    if ((uint32_t)global_00334FB0[0] == 0x1F)
        global_00334FB0[0] = 1;
    else
        global_00334FB0[0] = (uint32_t)global_00334FB0[0] + 1;
    if ((uint32_t)global_00334FB0[0] < 4)
        step = global_00335090[(uint32_t)global_00334FB0[0]];
    else
        step = global_00334FB0[(uint32_t)global_00334FB0[0] - 3];
    global_00334FB0[(uint32_t)global_00334FB0[0]] += step;
    next = ((uint32_t)global_00334FB0[0] == 0x1F) ? 1 : (uint32_t)global_00334FB0[0] + 1;
    global_00334FB0[0] = next;
    if (next < 4) step = global_00335090[next];
    else step = global_00334FB0[next - 3];
    global_00334FB0[next] += step;
    pulse = func_00121470((global_00334FB0[next] >> 1) & 7u);
    handle = func_00136610(handle, 0x44);
    back = func_0012E8E0();
    handle = func_002E9D90((uint32_t)(((pulse - 3.5f) / 1000.0f) + 1.105f),
                            handle, back, 0x280, 0x1C0, screen, 0x280, 0x1C0, 10);
    back = func_0012E8E0();
    handle = func_002E9D90(0x3F800000, handle, screen, 0x280, 0x1C0,
                            back, 0x280, 0x1C0, 10);
    words = (uint32_t*)func_00136610(handle, 0x42);
    words[0] = 0x8001;
    words[1] = 0x44000000;
    words[2] = 0x5D10;
    words[3] = 0;
    ((uint64_t*)words)[2] = 0x46;
    bytes = (uint8_t*)words;
    bytes[0x18] = 0x90;
    bytes[0x19] = 0x90;
    bytes[0x1A] = 0x90;
    bytes[0x1B] = 0x80;
    words[7] = 0x3F800000;
    ((uint16_t*)words)[16] = 0x6C00;
    ((uint16_t*)words)[17] = 0x7200;
    words[9] = 0x7FFFFFFF;
    ((uint16_t*)words)[20] = 0x9400;
    ((uint16_t*)words)[21] = 0x8E00;
    words[11] = 0x7FFFFFFF;
    handle = func_00136610(bleach::pc::ee_address(words + 12), 0x48);
    if ((uint32_t)global_00334FB0[0] == 0x1F)
        global_00334FB0[0] = 1;
    else
        global_00334FB0[0] = (uint32_t)global_00334FB0[0] + 1;
    if ((uint32_t)global_00334FB0[0] < 4)
        step = global_00335090[(uint32_t)global_00334FB0[0]];
    else
        step = global_00334FB0[(uint32_t)global_00334FB0[0] - 3];
    global_00334FB0[(uint32_t)global_00334FB0[0]] += step;
    next = ((uint32_t)global_00334FB0[0] == 0x1F) ? 1 : (uint32_t)global_00334FB0[0] + 1;
    global_00334FB0[0] = next;
    if (next < 4) step = global_00335090[next];
    else step = global_00334FB0[next - 3];
    global_00334FB0[next] += step;
    pulse = func_00121470((global_00334FB0[next] >> 1) & 7u);
    back = func_0012E8E0();
    handle = func_002E9D90((uint32_t)(((pulse - 3.5f) / 1000.0f) + 0.805f),
                            handle, back, 0x280, 0x1C0, screen, 0x280, 0x1C0, 10);
    words = (uint32_t*)func_00136610(handle, 0x44);
    words[0] = 0x8001;
    words[1] = 0x44000000;
    words[2] = 0x5D10;
    words[3] = 0;
    ((uint64_t*)words)[2] = 0x46;
    bytes = (uint8_t*)words;
    bytes[0x18] = 0;
    bytes[0x19] = 0;
    bytes[0x1A] = 0;
    bytes[0x1B] = (uint8_t)(global_00340A24 >> 8);
    words[7] = 0x3F800000;
    ((uint16_t*)words)[16] = 0x6C00;
    ((uint16_t*)words)[17] = 0x7200;
    words[9] = 0x7FFFFFFF;
    ((uint16_t*)words)[20] = 0x9400;
    ((uint16_t*)words)[21] = 0x8E00;
    words[11] = 0x7FFFFFFF;
    handle = func_00136610(bleach::pc::ee_address(words + 12), 0x44);
    next = func_0012E8E0();
    handle = func_00136580(handle, (uint64_t)next | 0xA0000);
    handle = func_001365E0(handle, 0x517FD);
    next = func_0012E8C0();
    handle = func_001365B0(handle, (uint64_t)next | 0x30000000);
    func_00135D90(handle);
    return handle;
}
