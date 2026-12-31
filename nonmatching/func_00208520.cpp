#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);
extern "C" int32_t func_0027C160(const void*);
extern "C" void func_001241C8(sceVu0FMATRIX);
extern "C" void func_00124C38(sceVu0FMATRIX, const sceVu0FVECTOR);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" uint64_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint64_t, uint64_t, int32_t, const sceVu0FMATRIX, int32_t, int32_t);
extern "C" void func_00123818(float, sceVu0FMATRIX, const sceVu0FVECTOR);
extern "C" void func_00124100(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FMATRIX);
extern "C" void func_00124200(sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123FF0(float, sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123360(sceVu0FMATRIX, float);
extern "C" void func_00208DC0(int32_t, void*, const sceVu0FVECTOR, const sceVu0FVECTOR, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_0013F530();
extern "C" void func_0030E140(void*);
extern "C" void func_0030E420(void*);
extern "C" void func_00122B50(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" float func_00122B70(const sceVu0FVECTOR*);
extern "C" void func_00124090(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FMATRIX);
extern "C" void func_00124180(float, float, float, sceVu0FVECTOR);
extern "C" void func_001460C0(void*);

// The listing indexes this state through 32-bit words; no matching named
// structure for this object is present in the current include headers.
extern "C" int32_t func_00208520(uint32_t* object)
{
    sceVu0FVECTOR a, c;
    sceVu0FMATRIX b, rotation;
    int32_t* words = reinterpret_cast<int32_t*>(object);
    int32_t changed = 0;
    uint32_t flags;
    uint64_t first, second;
    int32_t mode;
    if (words[0x98] == 1) {
        flags = func_0014ACF0(object + 0x170, 0x880, 1);
        mode = func_0027C160(object + 0x38);
        if (((reinterpret_cast<uint8_t*>(object)[0xF9] != 0) &&
             ((reinterpret_cast<uint8_t*>(object)[0x157] & 1) != 0))) changed = 1;
        if ((words[0xB8] == 0 && (flags & 0x140) != 0) || mode != 0 || changed) {
            func_001241C8(b);
            func_00124C38(b, reinterpret_cast<float*>(object + 0x10));
            first = func_0016F170(0xB00, 0);
            second = func_0016F170(0xB00, 1);
            func_0027EC70(first, second, 9, b, 0, 0);
            switch (words[0]) {
            case 0: mode = 0x17; break;
            case 1: mode = 0x18; break;
            case 2: mode = 0x19; break;
            case 3: mode = 0x1A; break;
            default: mode = -1; break;
            }
            if (mode != -1) {
                if (mode == 0 && changed == 0) {
                    func_00123818(3.1415927f, rotation, reinterpret_cast<float*>(object + 100));
                    func_00124100(reinterpret_cast<float*>(object + 0x24),
                                  reinterpret_cast<float*>(object + 0x24), rotation);
                }
                words[0x25] = 0;
                func_00124200(c, reinterpret_cast<float*>(object + 0x24));
                func_00123FF0(-1.0f, c, c);
                func_00123360(rotation, 512.0f);
                func_00124100(a, c, rotation);
                func_00123FF0(4.0f, a, a);
                func_00208DC0(words[0] + 1, object + 4, reinterpret_cast<float*>(object + 0x34), a,
                              words[0x28], mode, words[0x2A], words[0x2B]);
                func_00123360(rotation, 3584.0f);
                func_00124100(a, c, rotation);
                func_00123FF0(4.0f, a, a);
                func_00208DC0(words[0] + 1, object + 4, reinterpret_cast<float*>(object + 0x34), a,
                              words[0x28], mode, words[0x2A], words[0x2B]);
            }
            func_0013F530();
        } else {
            func_0030E140(object + 0x3D);
            func_0030E420(object + 0x70);
        }
        if (words[0xB8] > 0) --words[0xB8];
    } else {
        func_0030E140(object + 0x3D);
    }
    if (words[0x98] == 1) {
        func_00124C48(0.0f, -1.0f, 0.0f, c);
        func_00122B50(c, c, reinterpret_cast<float*>(object + 0x24));
        func_00124200(c, c);
        func_00123818(func_00122B70(reinterpret_cast<const float(*)[4]>(object + 0x24)) * 0.24f,
                      rotation, c);
        func_00124090(reinterpret_cast<float*>(object + 4), reinterpret_cast<float*>(object + 4), rotation);
    }
    uint32_t* destination = reinterpret_cast<uint32_t*>(words[0x2E] + 0x10);
    for (int i = 0; i < 16; ++i) destination[i] = object[4 + i];
    func_00124180(words[0x9A], words[0x9A], words[0x9A], reinterpret_cast<float*>(words[0x2E] + 0x10));
    func_001460C0(reinterpret_cast<void*>(words[0x2E]));
    return 0;
}
