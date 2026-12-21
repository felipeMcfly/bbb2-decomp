#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_00291B20();
extern "C" void func_002C7A00(void*);
extern "C" int32_t func_00246280();
extern "C" void* func_002CBDE0();
extern "C" void* func_002CBD30(void*);
extern "C" void* func_002CB040(int32_t);
extern "C" void func_0013F9F0(uint32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_002D6D50();
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, int32_t);

extern "C" int32_t func_0024B500(GameLeafActorTaskWave* actor)
{
    uint8_t* b = (uint8_t*)actor;
    int16_t* h = (int16_t*)actor;
    h[0] = 1;
    b[0x188] = 0;
    func_00291B20();
    func_002C7A00(actor);
    if (h[0x17A] != 0) h[0xD4] = h[0x17A];
    if (h[0xD4] < 1) {
        h[0xD4] = -1;
        if (func_00246280() == 1) b[0xD9] = 2;
    } else {
        b[0x189] = (uint8_t)((b[0x189] & 0xF7) | 8);
        b[0xD9] = 1;
    }
    h[0xD5] = h[0xD4];
    int32_t mode = func_00246280();
    if (mode == 2) {
        for (void* node = func_002CBDE0(); node != 0; node = func_002CBD30(node))
            b[0x2F6 + *((uint8_t*)node + 0x12)] = 1;
    }
    mode = func_00246280();
    if (mode == 6 || mode == 1 || mode == 0) {
        void* current = func_002CB040(1);
        if (current != 0 && *(int16_t*)((uint8_t*)current + 0xE) >= 0)
            b[0x363] = (uint8_t)((b[0x363] & 0xDF) | 0x20);
    }
    for (void* node = func_002CBDE0(); node != 0; node = func_002CBD30(node)) {
        uint8_t* item = (uint8_t*)node;
        int16_t id = *(int16_t*)(item + 0xE);
        if (id >= 0) {
            uint8_t slot = b[0x340];
            b[0x341 + slot] = (uint8_t)id;
            *(uint16_t*)(b + 0x346 + slot * 2) = *(uint16_t*)(item + 0xC);
            b[0x34E + slot] = (uint8_t)((item[0x492] >> 2) & 1);
            b[0x340] = (uint8_t)(slot + 1);
        }
    }
    if (b[0x385] != 6) b[0x384] = b[0x385];
    func_0013F9F0(0x249540, 4, 0x709, 0x300, 2, 6);
    func_002D6D50();
    func_0013F5A0(0x24A770);
    func_0013F5B0(0x24A550, 0x730);
    return 1;
}
