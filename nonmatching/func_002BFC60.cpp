#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" void func_001241C8(sceVu0FMATRIX*);
extern "C" void func_00124180(sceVu0FMATRIX*, float, float, float);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FMATRIX*, float, float, float);
#endif
extern "C" void func_00123918(sceVu0FMATRIX*, const sceVu0FMATRIX*, const sceVu0FVECTOR*);
extern "C" void func_00124090(sceVu0FMATRIX*, const sceVu0FMATRIX*, const sceVu0FMATRIX*);
extern "C" void func_00124C38(sceVu0FMATRIX*, sceVu0FVECTOR*);
extern "C" uint32_t func_0016F170(int32_t, int32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, int32_t, void*);
extern "C" void func_0027C990(uint32_t, void*, void*, int32_t);
extern "C" void func_0027C8B0(uint32_t, uint32_t, uint32_t, int32_t, int32_t);
extern "C" void func_0027C7F0(uint32_t, void*, uint32_t, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t, uint32_t);
extern "C" float func_0030C0D0(const sceVu0FVECTOR*);
extern "C" void func_00123408(float, void*);
extern "C" void func_0027C5C0(uint32_t, sceVu0FMATRIX*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, int32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_002BFC60(sceVu0FVECTOR* object)
{
    sceVu0FMATRIX basis;
    sceVu0FMATRIX rotation;
    sceVu0FMATRIX transform;
    object[1][0] = object[0][0];
    object[1][1] = object[0][1];
    object[1][2] = object[0][2];
    object[1][3] = object[0][3];
    func_001241C8(&basis);
    func_00124180(&basis, 1.0f, 1.0f, 0.0f);
    func_00124C48(&rotation, 0.0f, 0.0f, 0.0f);
    func_00123918(&transform, &rotation, &object[2]);
    func_00124090(&basis, &basis, &transform);
    func_00124C38(&basis, &object[1]);

    uint32_t first = func_0016F170(0x2800, 9);
    uint32_t second = func_0016F170(0x2800, 1);
    func_0027DDD0(object + 4, first, second, 0, &basis);
    uint32_t renderer = *reinterpret_cast<uint32_t*>(object + 0x24);
    func_0027C990(renderer, object, &object[1], 300);
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x244) == 0) {
        func_0027C8B0(renderer, *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x38), 0x331AD0, 1, 0);
    } else {
        uint32_t sub = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x244);
        func_0027C7F0(renderer, reinterpret_cast<uint8_t*>(object) + 0x258,
                      0x331AD0, 1, 0);
        (void)sub;
    }
    func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(renderer)), *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x30),
                  *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x34));
    func_0027C6F0(renderer, *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x3C));
    func_00123408(func_0030C0D0(&object[2]), &basis);
    func_0027C5C0(renderer, &basis);
    func_0013F5A0(0x2BF970);
    func_0013F5B0(0x2BF930, 0x450);
    func_0013F590(0x2BF920);
    func_0013F570(0x2BF8F0);
    return 1;
}
