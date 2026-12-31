#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_0013F440();
extern "C" void func_00124048(void*, const void*, const void*);
extern "C" int32_t func_0024C590();
extern "C" void func_0013F530();
extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" int32_t func_0013F430();
extern "C" void func_0012C3A0(void*, void*);
extern "C" void func_00124C38(void*, void*);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" void func_00124180(uint32_t, uint32_t, uint32_t, uint32_t, void*);
extern "C" void func_0030B2F0(uint32_t, uint32_t);
extern "C" void func_001484E0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001460C0(void*);
extern "C" uint32_t func_003131F0(void*);

extern "C" int32_t func_0027DFA0(GameLeafAllocation27E6A0* object)
{
    uint8_t* p = (uint8_t*)object;
    uint32_t resource = *(uint32_t*)(p + 0xC0);
    if (resource != 0 && func_0013F440() != 0) {
        func_00124048(p + 0x80, p + 0x80, reinterpret_cast<const void*>(static_cast<uintptr_t>(resource)));
        *(uint32_t*)(p + 0xC0) = 0;
    }
    if ((p[0xD8] & 0x80) == 0 && func_0024C590() == 2) { func_0013F530(); return 0; }
    if (func_0030B3B0(*(uint32_t*)(p + 8), object) != 0 && *(uint32_t*)(p + 0x30) == 0) {
        bool proceed = true;
        if (((p[0xD8] & 6) >> 1) == 2 && func_0013F430() != 0) proceed = false;
        if (proceed) { func_0013F530(); return 0; }
    }
    for (int i = 0; i != 4; ++i)
        for (int j = 0; j != 4; ++j)
            *(float*)(p + 0x40 + i * 16 + j * 4) = object->matrix_80[i][j];
    uint32_t* context = (uint32_t*)(uintptr_t)*(uint32_t*)(p + 8);
    func_00124180(context[0x50/4], context[0x54/4], context[0x58/4], context[0x5C/4], p + 0x40);
    resource = *(uint32_t*)(p + 0xC0);
    if (resource != 0) {
        if (*(int16_t*)(p + 0xD6) == 2) func_00123F20(p + 0x70, p + 0x70, (void*)(uintptr_t)(resource + 0x30));
        else if (*(int16_t*)(p + 0xD6) == 0) func_00124048(p + 0x40, p + 0x40, reinterpret_cast<const void*>(static_cast<uintptr_t>(resource)));
        else {
            sceVu0FMATRIX temp;
            func_0012C3A0(temp, (void*)(uintptr_t)(resource + 0x20));
            func_00124C38(temp, (void*)(uintptr_t)(resource + 0x30));
            func_00124048(p + 0x40, p + 0x40, temp);
        }
    }
    uint32_t output = *(uint32_t*)(p + 4);
    if (output != 0) {
        context = (uint32_t*)(uintptr_t)*(uint32_t*)(p + 8);
        func_001484E0(context[0x30/4], context[0x34/4], context[0x38/4], context[0x3C/4]);
        func_0030B2F0(*(uint32_t*)(p + 8), output);
        for (int i = 0; i != 4; ++i)
            for (int j = 0; j != 4; ++j)
                *(float*)(uintptr_t)(output + 0x10 + i * 16 + j * 4) = *(float*)(p + 0x40 + i * 16 + j * 4);
        func_001460C0(reinterpret_cast<void*>(output));
    }
    *(uint32_t*)(p + 0x30) = func_003131F0(p + 0x14);
    return 0;
}
