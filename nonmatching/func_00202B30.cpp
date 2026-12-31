#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_001B3E50(int32_t);
extern "C" int32_t func_001B09B0(uint32_t selector);
extern "C" void func_0013F530(void);
extern "C" int32_t func_001514C0(int32_t key, int32_t first, int32_t second);
extern "C" int32_t func_001558B0(uint32_t owner, int32_t first, int32_t second);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, void* output);
#endif
extern "C" void func_00151F70(uint32_t owner, int32_t first, int32_t second, const void* input);
extern "C" void func_002023D0(void* object);
extern "C" void* func_001517F0(uint32_t owner, int32_t first, int32_t key);
extern "C" int8_t func_00153850(void* object);
extern "C" void func_001558E0(uint32_t owner, int32_t first, int32_t second, int32_t value);
extern "C" void func_00151690(int32_t value);
extern "C" void func_00153870(uint32_t, int32_t);
extern "C" void func_00156AB0(uint32_t owner, int32_t first, int32_t second,
                                int32_t fourth, int32_t fifth);
extern "C" void func_001B3FA0(int32_t first, int32_t second, int32_t third);
extern "C" void func_001B0AF0(uint32_t);
extern "C" void func_001B0A40(uint32_t, int32_t);
extern "C" void func_00132670(int32_t first, int32_t second);
extern "C" void func_001B3EA0(int32_t first, int32_t second);

extern "C" int32_t func_00202B30(void* object)
{
    uint8_t* const p = static_cast<uint8_t*>(object);
    const uint32_t owner = *reinterpret_cast<uint32_t*>(p);
    const int32_t state = *reinterpret_cast<int32_t*>(p + 0x0C);
    int32_t* const current = reinterpret_cast<int32_t*>(p + 0xB0);
    int32_t* const target = reinterpret_cast<int32_t*>(p + 0xB4);
    int32_t* const column = reinterpret_cast<int32_t*>(p + 0xA0);
    int32_t* const row = reinterpret_cast<int32_t*>(p + 0xA4);
    int32_t* const maximum_column = reinterpret_cast<int32_t*>(p + 0xA8);
    int32_t* const row_limit = reinterpret_cast<int32_t*>(p + 0xAC);

    if (state == 4 || state == 3) {
        const uint32_t menu = func_001B3E50(state == 4 ? 1 : 2);
        if (func_001B09B0(menu) == 1) func_0013F530();
    } else if (state == 2) {
        if (*current < *target) {
            *current += 0x50;
            if (*target < *current) *current = *target;
        } else {
            *current -= 0x50;
            if (*current < *target) *current = *target;
        }
        uint8_t transform[16];
        func_00124C48(static_cast<float>(*current), 0.0f, 0.0f, transform);
        func_00151F70(owner, 0, 0x10, transform);
        if (*current == *target) {
            func_002023D0(object);
            func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001517F0(owner, 0, 0x86))), 1);
            func_00156AB0(owner, 0, 7, 0, 1);
            *reinterpret_cast<int32_t*>(p + 0x0C) = 1;
        }
    } else if (state == 1) {
        if (func_001514C0(9, 0, 0) == 0 && func_001514C0(8, 0, 0) == 0) {
            const int32_t item = func_001558B0(owner, 0, 0);
            *column = item / 5;
            *row = item % 5;
            *target = *column * -0x280;
            if (*current == *target) {
                if (*row == *row_limit) {
                    if (func_001514C0(0xC, 0, 0) == 0) {
                        if (func_001514C0(0xE, 0, 0) != 0 &&
                            func_00153850(func_001517F0(owner, 0, 0x88)) == 1)
                            ++*column;
                    } else if (func_00153850(func_001517F0(owner, 0, 0x87)) == 1) {
                        --*column;
                    }
                    if (*column != *maximum_column) {
                        *target = *column * -0x280;
                        *row = 0;
                        func_001558E0(owner, 0, 0, *column * 5);
                        func_00151690(1);
                        func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001517F0(owner, 0, 0x86))), 0);
                        func_00156AB0(owner, 0, 7, 0, 0);
                        *reinterpret_cast<int32_t*>(p + 0x0C) = 2;
                    }
                } else func_002023D0(object);
            } else {
                func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001517F0(owner, 0, 0x86))), 0);
                func_00156AB0(owner, 0, 7, 0, 0);
                *reinterpret_cast<int32_t*>(p + 0x0C) = 2;
            }
        } else if (func_001514C0(9, 0, 0) != 0) {
            func_00151690(5);
            func_00156AB0(owner, 0, 7, 0, 0);
            func_001B3FA0(3, 0, 0);
            const uint32_t menu = func_001B3E50(1);
            func_001B0AF0(menu);
            func_001B0A40(menu, 8);
            func_00132670(0, 8);
            *reinterpret_cast<int32_t*>(p + 0x0C) = 4;
        } else {
            func_00151690(3);
            func_00156AB0(owner, 0, 7, 0, 0);
            func_001B3FA0(0xF, 0, 0);
            const uint32_t menu = func_001B3E50(2);
            func_001B0AF0(menu);
            func_001B0A40(menu, 8);
            func_00132670(0, 8);
            func_001B3EA0(*column, *row);
            *reinterpret_cast<int32_t*>(p + 0x0C) = 3;
        }
    } else if (state == 0) {
        if (func_001B09B0(func_001B3E50(0)) == 1) {
            func_00156AB0(owner, 0, 7, 0, 0);
            *reinterpret_cast<int32_t*>(p + 0x0C) = 1;
        }
    }
    return 0;
}
