#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);
extern "C" void func_0027EF30(uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_00123818(float, void*, const void*);
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" int32_t func_0030F290(void*, uint32_t, uint32_t, uint32_t);
extern "C" void func_0030E420(void*);
extern "C" void func_0030E140(void*);
extern "C" void func_0030EAC0(void*, uint32_t, uint32_t, uint32_t);
extern "C" void func_001F74A0(void);

extern "C" void func_001F76B0(uint8_t* object)
{
    uint64_t flags = func_0014ACF0(reinterpret_cast<void*>(static_cast<uintptr_t>(bleach::pc::ee_address(object + 0x130))), 0x880, 1);
    int32_t* at_1FC = reinterpret_cast<int32_t*>(object + 0x1FC);
    int32_t* at_200 = reinterpret_cast<int32_t*>(object + 0x200);
    int32_t active = *reinterpret_cast<int32_t*>(object + 0x1F4);

    if ((flags & 0x20) != 0) {
        *reinterpret_cast<uint32_t*>(object + 0x74) = 0;
        if (active != 0) {
            if (*at_200 < 1) {
                func_0027EF30(0x25, object + 0x20, 0, 0);
                *at_200 = 2;
            } else {
                --*at_200;
            }
        }
    }
    if ((flags & 0x40) == 0) {
        if ((flags & 0x100) != 0 && active != 0 && *at_1FC == 0) {
            *reinterpret_cast<float*>(object + 0x70) *= -1.0f;
            *reinterpret_cast<float*>(object + 0x78) *= -1.0f;
            *at_1FC = 4;
        }
    } else if (active != 0 && *at_1FC == 0) {
        uint8_t angle[64];
        func_00123818(0x1.921fb6p+1f, angle, object + 0x150);
        func_00124100(object + 0x70, object + 0x70, angle);
        func_00123FF0(-0x1.0000000000000p+0f, object + 0x70, object + 0x70);
        func_0027EF30(0x26, object + 0x20, 0, 0);
        *at_1FC = 4;
    }
    if (*at_1FC > 0) --*at_1FC;
    if (active == 0) {
        if (func_0030F290(object + 0x160, bleach::pc::ee_address(object), 0, 0) != 0) {
            int32_t* counter = reinterpret_cast<int32_t*>(object + 0x1F0);
            if (*counter > 0) --*counter;
            func_0030E420(object + 0x160);
        }
    } else {
        func_0030E140(object + 0x94);
    }
    func_0030EAC0(object + 0x1C0, bleach::pc::ee_address(object), 0, 0);
    if (*reinterpret_cast<int32_t*>(object + 0x1F8) != 0) {
        func_001F74A0();
        *reinterpret_cast<uint32_t*>(object + 0x1F8) = 0;
    }
}
