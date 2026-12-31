#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);
extern "C" void* func_0027D580();
extern "C" void* func_0027D5B0();
extern "C" void func_0027EC70(void*, void*, int32_t, void*, int32_t, int32_t);
extern "C" void func_00291940(float, uint32_t, sceVu0FVECTOR*, int32_t, int32_t);
extern "C" void func_0013F530();
extern "C" void func_0030E140(void*);
extern "C" void func_0030E420(void*);

extern "C" int32_t func_0022F8D0(uint8_t* self)
{
    int32_t state = *reinterpret_cast<int32_t*>(self + 0x94);
    if (state == 2) {
        uint32_t flags = func_0014ACF0(self + 0x1C0, 0xA00, 1);
        if ((flags & 0x140) != 0) {
            void* first = func_0027D580();
            void* second = func_0027D5B0();
            func_0027EC70(first, second, 0x23, self, 0, 0);
            func_00291940(70.0f, 0x45C, reinterpret_cast<sceVu0FVECTOR*>(self + 0x30), 0, 0x80);
            func_0013F530();
        } else if ((flags & 0x20) != 0) {
            uint32_t value = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(self + 0x1C0) + 4);
            *reinterpret_cast<uint32_t*>(self + 0x44) = value;
            *reinterpret_cast<uint32_t*>(self + 0x34) = value;
            *reinterpret_cast<uint32_t*>(self + 0x74) = 0;
        }
        int32_t countdown = *reinterpret_cast<int32_t*>(self + 0x2B0);
        if (countdown < 1) {
            func_0030E140(self + 0x144);
            func_0030E420(self + 0x210);
        } else {
            *reinterpret_cast<int32_t*>(self + 0x2B0) = countdown - 1;
        }
    } else if (state == 1 || state == 0) {
        uint32_t flags = func_0014ACF0(self + 0x1C0, 0xA00, 1);
        if ((flags & 0x120) != 0) {
            uint32_t value = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(self + 0x1C0) + 4);
            *reinterpret_cast<uint32_t*>(self + 0x44) = value;
            *reinterpret_cast<uint32_t*>(self + 0x34) = value;
            *reinterpret_cast<uint32_t*>(self + 0x74) = 0;
            if (state == 0) ++*reinterpret_cast<int32_t*>(self + 0x94);
        }
    }
    return 0;
}
