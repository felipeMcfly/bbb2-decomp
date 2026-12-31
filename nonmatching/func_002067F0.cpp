#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"

extern "C" int32_t func_002CB350(uint32_t);
extern "C" int32_t func_00245A10(uint32_t);
extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" void func_0013F530(void);
extern "C" void func_00123F20(float*, float*, float*);
extern "C" float func_00123128(float*, float*);
extern "C" void func_00123EF0(float*, float*, float*);
extern "C" float func_00124200(float*, float*);
extern "C" void func_00123FF0(float, float*, float*);
extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
extern "C" void func_00124180(float, float, float, float*);
extern "C" void func_00144DA0(uint32_t);
extern "C" void func_001460C0(void*);
extern "C" void func_001241C8(float*);
extern "C" int32_t func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void func_00124C38(float*, float*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, uint32_t, float*, uint32_t);
extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);

extern "C" int32_t func_002067F0(void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    int32_t state;
    int32_t index;
    int32_t count;
    int32_t status;
    float distance;
    sceVu0FVECTOR point;
    sceVu0FVECTOR shifted;
    alignas(16) float work[8]{};
    float* from;
    float* to;
    uint32_t owner = *reinterpret_cast<uint32_t*>(p + 0xB8);
    func_002CB350(owner);
    if (func_00245A10(owner) == 0) {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
        func_0013F530();
        return 0;
    }
    if (func_0027C1A0(p + 0xC0) != 0) {
        func_0013F530();
        return 0;
    }
    ++*reinterpret_cast<int32_t*>(p + 0x300);
    state = *reinterpret_cast<int32_t*>(p + 0x240);
    if (state == 4) {
        *reinterpret_cast<float*>(p + 0x248) -= 0.0625f;
        if (++*reinterpret_cast<int32_t*>(p + 0x254) == 16) {
            func_0013F530();
            return 0;
        }
    } else if (state == 3) {
        if (*reinterpret_cast<int32_t*>(p + 0x300) < 0x168) {
            func_00123F20(reinterpret_cast<float*>(p + 0x50), reinterpret_cast<float*>(p + 0x50), reinterpret_cast<float*>(p + 0x2F0));
            distance = func_00123128(reinterpret_cast<float*>(p + 0x50), reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(p + 0xA0) + *reinterpret_cast<int32_t*>(p + 0xA8) * 0x10));
            if (distance < 2.0f) {
                ++*reinterpret_cast<int32_t*>(p + 0xA8);
                *reinterpret_cast<int32_t*>(p + 600) = 0x1E;
                *reinterpret_cast<int32_t*>(p + 0x240) = 2;
            }
        } else *reinterpret_cast<int32_t*>(p + 0x240) = 4;
    } else if (state == 2) {
        if (*reinterpret_cast<int32_t*>(p + 600) < 1) {
            index = *reinterpret_cast<int32_t*>(p + 0xA8);
            if (index < *reinterpret_cast<int32_t*>(p + 0xA4)) {
                func_00123EF0(reinterpret_cast<float*>(p + 0x2F0), reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(p + 0xA0) + index * 0x10), reinterpret_cast<float*>(p + 0x50));
                func_00124200(reinterpret_cast<float*>(p + 0x2F0), reinterpret_cast<float*>(p + 0x2F0));
                func_00123FF0(0.5f, reinterpret_cast<float*>(p + 0x2F0), reinterpret_cast<float*>(p + 0x2F0));
                ++*reinterpret_cast<int32_t*>(p + 0x240);
            } else *reinterpret_cast<int32_t*>(p + 0x240) = 4;
        } else --*reinterpret_cast<int32_t*>(p + 600);
    } else if (state == 1) {
        *reinterpret_cast<float*>(p + 0x248) -= 0.09375f;
        *reinterpret_cast<float*>(p + 0x24C) += 0.0625f;
        if (++*reinterpret_cast<int32_t*>(p + 0x254) == 16) {
            *reinterpret_cast<float*>(p + 0x248) = 1.0f;
            *reinterpret_cast<float*>(p + 0x24C) = 1.0f;
            *reinterpret_cast<int32_t*>(p + 0x254) = 0;
            *reinterpret_cast<int32_t*>(p + 600) = 0x1E;
            ++*reinterpret_cast<int32_t*>(p + 0x240);
        }
    } else if (state == 0) {
        if (*reinterpret_cast<int32_t*>(p + 600) < 1) ++*reinterpret_cast<int32_t*>(p + 0x240);
        else --*reinterpret_cast<int32_t*>(p + 600);
    }
    *reinterpret_cast<float*>(p + 0x250) = 1.0f;
    for (index = 0; index < 4; ++index) point[index] = *reinterpret_cast<float*>(p + 0x40 + index * 4);
    func_00123FF0(-200.0f, point, point);
    status = func_00149F30(work, reinterpret_cast<float*>(p + 0x50), point, 0x880, nullptr, 1);
    if (status != 0) *reinterpret_cast<float*>(p + 0x250) = func_00123128(reinterpret_cast<float*>(p + 0x50), work) / 200.0f;
    if (*reinterpret_cast<float*>(p + 0x250) < *reinterpret_cast<float*>(p + 0x24C)) *reinterpret_cast<float*>(p + 0x24C) = *reinterpret_cast<float*>(p + 0x250);
    if (*reinterpret_cast<int32_t*>(p + 0x240) > 2 && *reinterpret_cast<float*>(p + 0x24C) < *reinterpret_cast<float*>(p + 0x250)) {
        *reinterpret_cast<float*>(p + 0x24C) += 0.0625f;
        if (*reinterpret_cast<float*>(p + 0x250) < *reinterpret_cast<float*>(p + 0x24C)) *reinterpret_cast<float*>(p + 0x24C) = *reinterpret_cast<float*>(p + 0x250);
    }
    for (index = 0; index < 8; ++index) {
        from = reinterpret_cast<float*>(p + 0x20 + index * 8);
        to = reinterpret_cast<float*>(p + 0x60 + index * 8);
        to[0] = from[0]; to[1] = from[1];
    }
    func_00124180(*reinterpret_cast<float*>(p + 0x248), *reinterpret_cast<float*>(p + 0x248), *reinterpret_cast<float*>(p + 0x24C), reinterpret_cast<float*>(p + 0x60));
    for (index = 0; index < 8; ++index) {
        from = reinterpret_cast<float*>(p + 0x60 + index * 8);
        to = reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(p + 4) + 0x10 + index * 8);
        to[0] = from[0]; to[1] = from[1];
    }
    owner = *reinterpret_cast<uint32_t*>(p + 4);
    func_00144DA0(owner); func_001460C0(reinterpret_cast<void*>(owner));
    func_001241C8(reinterpret_cast<float*>(p + 0x260));
    status = func_00149BF0(object, 0, 0);
    func_00124C38(reinterpret_cast<float*>(p + 0x260), reinterpret_cast<float*>(status + 0x30));
    func_001241C8(reinterpret_cast<float*>(p + 0x2A0));
    status = func_00149BF0(object, 0, 1);
    func_00124C38(reinterpret_cast<float*>(p + 0x2A0), reinterpret_cast<float*>(status + 0x30));
    if (*reinterpret_cast<int32_t*>(p + 0x240) < 4 || *reinterpret_cast<int32_t*>(p + 0x254) < 5) {
        int32_t* timer = reinterpret_cast<int32_t*>(p + 0x244);
        if (*timer < 1) {
            uint32_t first = func_0016F170(0x1100, 8), second = func_0016F170(0x1100, 1);
            func_0027EC70(first, second, 0, 0, reinterpret_cast<float*>(p + 0x260), 0);
            first = func_0016F170(0x1100, 0); second = func_0016F170(0x1100, 1);
            func_0027EC70(first, second, 6, 0, reinterpret_cast<float*>(p + 0x2A0), 0);
            *timer = 4;
        } else --*timer;
    }
    *reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(p + 0xE8) + 0x10) = *reinterpret_cast<float*>(p + 0x80) * -200.0f;
    *reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(p + 0xE8) + 0x14) = *reinterpret_cast<float*>(p + 0x84) * -200.0f;
    *reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(p + 0xE8) + 0x18) = *reinterpret_cast<float*>(p + 0x88) * -200.0f;
    *reinterpret_cast<uint32_t*>(p + 0x304) = func_002915F0(70.0f, 0x2A9, p + 0x290, *reinterpret_cast<uint32_t*>(p + 0x304), 0x80);
    return 0;
}
