#include "ee_vu0_types.hpp"

extern "C" int32_t func_0027C1A0(uint32_t);
extern "C" int32_t func_0027DC60(uint32_t*, uint32_t*);
extern "C" void func_0013F530();
extern "C" void func_0027DAE0(void*, uint32_t);
extern "C" void func_00124180(uint32_t, uint32_t, uint32_t, uint32_t*);
extern "C" void func_001460C0(void*);
extern "C" int32_t func_00149BF0(uint32_t, int32_t, int32_t);
extern "C" void func_00124C38(uint32_t*, uint32_t*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t*, uint32_t);
extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);

struct GameLeafObject237B70 { uint8_t bytes[0x3B8]; };

extern "C" int32_t func_00237B70(GameLeafObject237B70* object)
{
    uint8_t* p = object->bytes;
    if (func_0027C1A0(*(uint32_t*)(p + 0x310)) != 0) { func_0013F530(); return 0; }
    int32_t phase = *(int32_t*)(p + 0x314);
    if (phase == 4) {
        if (func_0027DC60((uint32_t*)(p + 0x100), (uint32_t*)(p + 0xa0)) != 0) { func_0013F530(); return 0; }
    } else if (phase == 3) {
        func_0027DC60((uint32_t*)(p + 0x100), (uint32_t*)(p + 0xa0));
        *(float*)(p + 0x31c) -= *(int32_t*)(p + 0xf0) == 0 ? 0.25f : 0.125f;
        if (++*(int32_t*)(p + 0x328) == 0x10) { func_0027DAE0((uint32_t*)(p + 0x100), 2); func_0027DC60((uint32_t*)(p + 0x100), (uint32_t*)(p + 0xa0)); ++*(int32_t*)(p + 0x314); }
    } else if (phase == 2 || phase == 0) {
        func_0027DC60((uint32_t*)(p + 0x100), (uint32_t*)(p + 0xa0));
        if (*(int32_t*)(p + 0x32c) < 1) ++*(int32_t*)(p + 0x314); else --*(int32_t*)(p + 0x32c);
    } else if (phase == 1) {
        func_0027DC60((uint32_t*)(p + 0x100), (uint32_t*)(p + 0xa0));
        *(float*)(p + 0x320) += 1.25f;
        if (++*(int32_t*)(p + 0x328) == 0x10) { *(float*)(p + 0x320) = 20.0f; *(int32_t*)(p + 0x328) = 0; *(int32_t*)(p + 0x32c) = 0x1e; ++*(int32_t*)(p + 0x314); }
    }
    for (int i = 0; i < 8; ++i) ((uint32_t*)(p + 0x60))[i] = ((uint32_t*)(p + 0x20))[i];
    func_00124180(*(uint32_t*)(p + 0x31c), *(uint32_t*)(p + 0x31c), *(uint32_t*)(p + 0x320), (uint32_t*)(p + 0x60));
    for (int i = 0; i < 8; ++i) ((uint32_t*)(*(uint32_t*)(p + 4) + 0x10))[i] = ((uint32_t*)(p + 0x60))[i];
    func_001460C0(reinterpret_cast<void*>(*(uint32_t*)(p + 4)));
    if (*(int32_t*)(p + 0x314) > 0) {
        func_00124C38((uint32_t*)(p + 0x330), (uint32_t*)(func_00149BF0(*(uint32_t*)p,0,0) + 0x30));
        func_00124C38((uint32_t*)(p + 0x370), (uint32_t*)(func_00149BF0(*(uint32_t*)p,0,1) + 0x30));
        if (*(int32_t*)(p + 0x314) < 3 || *(int32_t*)(p + 0x328) < 5) {
            if (*(int32_t*)(p + 0x318) < 1) {
                int base = *(int32_t*)(p + 0xf0) == 0 ? 3 : 1;
                uint32_t a = func_0016F170(0x2400,0), b = func_0016F170(0x2400,1); func_0027EC70(a,b,base,0,(uint32_t*)(p+0x330),0);
                a = func_0016F170(0x2400,0); b = func_0016F170(0x2400,1); func_0027EC70(a,b,base+1,0,(uint32_t*)(p+0x370),0);
                *(int32_t*)(p + 0x318) = 6;
            } else --*(int32_t*)(p + 0x318);
        }
        if (*(int32_t*)(p + 0xf0) == 0) *(uint32_t*)(p + 0x3b4) = func_002915F0(70.0f, 0x338, (uint32_t*)(p+0x360), *(uint32_t*)(p+0x3b4), 0x80);
    }
    uint32_t nested = *(uint32_t*)(*(uint32_t*)(p + 0x310) + 0x28);
    *(float*)(nested + 0x10) = *(float*)(p + 0x80) * -10.0f;
    *(float*)(nested + 0x14) = *(float*)(p + 0x84) * -10.0f;
    *(float*)(nested + 0x18) = *(float*)(p + 0x88) * -10.0f;
    return 0;
}
