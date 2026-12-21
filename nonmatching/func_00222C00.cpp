#include "ee_vu0_types.hpp"

extern "C" void* func_0016F170(int32_t, int32_t);
extern "C" void func_00123238(void*, uint32_t);
extern "C" void func_00124C38(void*, void*);
extern "C" void func_00223410(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F530(void);
extern "C" void func_0027E7E0(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" int32_t func_00222C00(uint32_t* state)
{
    if (state[1] == 1) {
        uint32_t owner = state[0];
        int32_t* countdown = reinterpret_cast<int32_t*>(owner + 0x54);
        if (*countdown < 1) {
            sceVu0FVECTOR scratch[4];
            func_00123238(scratch, 0x400);
            func_00124C38(scratch, reinterpret_cast<void*>(owner + 0x30));
            func_00223410(scratch,
                *reinterpret_cast<uint32_t*>(owner + 0x40),
                *reinterpret_cast<uint32_t*>(owner + 0x44),
                *reinterpret_cast<uint32_t*>(owner + 0x48),
                *reinterpret_cast<uint32_t*>(owner + 0x4C));
            func_0013F530();
        } else {
            --*countdown;
        }
    } else {
        if (state[1] == 0) {
            ++state[2];
            if (state[2] >= 0x3C || *reinterpret_cast<uint32_t*>(state[0] + 0x50) != 0) {
                if (state[2] >= 0x3C)
                    func_0013F530();
                ++state[1];
            }
        }
    }

    if (static_cast<int32_t>(state[3]) < 1) {
        void* resource_a = func_0016F170(0x1000, 0);
        void* resource_b = func_0016F170(0x1000, 1);
        func_0027E7E0(resource_a, resource_b, 0x11, state[0], 0, 0);
        state[3] = 6;
    } else {
        --state[3];
    }
    return 0;
}
