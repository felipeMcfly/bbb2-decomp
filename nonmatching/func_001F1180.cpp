#include "ee_integer_types.hpp"

extern "C" void* func_0027C1A0(const void*);
extern "C" void* func_0027C160(const void*);
extern "C" uint32_t func_0027DC60(void*, const void*);
extern "C" void func_0027DAE0(void*, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void* func_002CB350(uint32_t);
extern "C" uint32_t func_0025CEA0(const void*);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00124200(void*, const void*);
extern "C" void func_00123918(const void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_0013F530();
extern "C" void* func_0016F170(uint32_t, uint32_t);

extern "C" uint32_t func_001F1180(void* self)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(self);
    uint8_t temporary[16];
    void* found = func_0027C1A0(b + 0x110);
    if (found != 0) {
        func_0013F530();
        return 0;
    }

    uint32_t status = *reinterpret_cast<uint32_t*>(b + 0x290);
    if (status == 0) {
        *reinterpret_cast<float*>(b + 0x80) = *reinterpret_cast<float*>(b + 0x30);
        *reinterpret_cast<float*>(b + 0x84) = *reinterpret_cast<float*>(b + 0x34);
        *reinterpret_cast<float*>(b + 0x88) = *reinterpret_cast<float*>(b + 0x38);
        *reinterpret_cast<float*>(b + 0x8C) = *reinterpret_cast<float*>(b + 0x3C);
        int32_t ticks = *reinterpret_cast<int32_t*>(b + 0x70);
        if (ticks > 0) {
            --ticks;
            *reinterpret_cast<int32_t*>(b + 0x70) = ticks;
            if (ticks == 0) {
                found = func_002CB350(*reinterpret_cast<uint32_t*>(b + 0x6C));
                void* item = found != 0 ? reinterpret_cast<void*>(static_cast<uintptr_t>(func_0025CEA0(found))) : nullptr;
                if (item == 0) {
                    func_00124200(b + 0x40, b + 0x20);
                    func_00123FF0(-2.0f, b + 0x40, b + 0x40);
                } else {
                    void* value = func_00149BF0(reinterpret_cast<uint8_t*>(item) + 0x28C, 0, 4);
                    func_00123EF0(b + 0x40, reinterpret_cast<uint8_t*>(value) + 0x30, b + 0x30);
                    func_00124200(b + 0x40, b + 0x40);
                    func_00123FF0(2.0f, b + 0x40, b + 0x40);
                }
                func_00123FF0(0.05f, b + 0x50, b + 0x40);
            }
        } else {
            func_00123F20(temporary, b + 0x30, b + 0x40);
            func_00123F20(b + 0x40, b + 0x40, b + 0x50);
            func_00123918(self, b + 0x80, temporary);
            func_00124C38(self, temporary);
        }

        func_0027DC60(b + 0x90, self);
        if (func_0027C160(b + 0x110) != 0 || b[0x129] != 0)
            goto create;
        return 0;
    }

    if (status == 1) {
        func_0027DAE0(b + 0x90, 1);
        ++*reinterpret_cast<uint32_t*>(b + 0x290);
    } else if (status != 2) {
            return 0;
    }

    if (func_0027DC60(b + 0x90, self) != 0)
        func_0013F530();
    return 0;

create:
    {
        void* first = func_0016F170(0x2A00, 0);
        void* second = func_0016F170(0x2A00, 1);
        func_0027EC70(first, second, 7, self, 0, 0);
        *reinterpret_cast<uint32_t*>(b + 0x290) = 1;
    }
    return 0;
}
