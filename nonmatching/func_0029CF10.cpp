#include <bit>

#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" int32_t func_0027C130(void*);
extern "C" int32_t func_0030C270(uint32_t, uint32_t);
extern "C" uint32_t func_0012C520(void);
extern "C" void func_0027FFA0(uint16_t, sceVu0FVECTOR, sceVu0FVECTOR, uint32_t, uint16_t);
extern "C" void func_0013F530(void);
extern "C" int32_t func_0027C120(void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00124C48(int32_t, int32_t, int32_t, sceVu0FMATRIX);
extern "C" void func_00123918(sceVu0FMATRIX, const sceVu0FMATRIX, const sceVu0FVECTOR);
extern "C" void func_00124C38(const sceVu0FMATRIX, sceVu0FVECTOR);
extern "C" uint32_t func_0027DC60(void*, const sceVu0FMATRIX);

extern "C" void func_0029CF10(uint8_t* object)
{
    if (object[0x251] != 0) { func_0013F530(); return; }
    sceVu0FVECTOR* source = reinterpret_cast<sceVu0FVECTOR*>(object + 0x10);
    sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(object + 0x20);
    for (uint32_t i = 0; i < 4; ++i) (*destination)[i] = (*source)[i];
    void* subobject = object + 0xD0;
    if (func_0027C1A0(subobject) != 0) { func_0013F530(); return; }
    if (object[0x258] != 0) --object[0x258];
    int32_t state = func_0027C130(subobject);
    if (state == 3 || state == 2) {
        int32_t descriptor = func_0030C270(*reinterpret_cast<uint32_t*>(object + 0x40), *reinterpret_cast<uint32_t*>(object + 0x44));
        uint32_t value = func_0012C520();
        func_0027FFA0(*reinterpret_cast<uint16_t*>(descriptor + 0x20), *source,
            *reinterpret_cast<sceVu0FVECTOR*>(object + 0x30), value,
            *reinterpret_cast<uint16_t*>(descriptor + 0x22));
        func_0013F530();
        return;
    }
    if (func_0027C120(subobject) != 0) {
        if (object[0x259] == 0) {
            int32_t descriptor = func_0030C270(*reinterpret_cast<uint32_t*>(object + 0x40), *reinterpret_cast<uint32_t*>(object + 0x44));
            uint16_t last = *reinterpret_cast<uint16_t*>(descriptor + 0x22);
            if ((object[0x147] & 0x05) == 0x05) last = 0;
            uint32_t value = func_0012C520();
            func_0027FFA0(*reinterpret_cast<uint16_t*>(descriptor + 0x20), *source,
                *reinterpret_cast<sceVu0FVECTOR*>(object + 0x30), value, last);
            func_0013F530();
            return;
        }
        object[0x258] = object[0x146];
    }
    if (object[0x258] == 0) {
        uint32_t scale = object[0x259] == 0 ? 0x40400000 : 0x40799999;
        sceVu0FVECTOR temporary;
        func_00123FF0(std::bit_cast<float>(static_cast<uint32_t>(scale)), temporary, *reinterpret_cast<sceVu0FVECTOR*>(object + 0x30));
        func_00123F20(*source, *source, temporary);
    }
    sceVu0FMATRIX matrix_a;
    sceVu0FMATRIX matrix_b;
    sceVu0FMATRIX matrix_c;
    func_00124C48(0, 0, 0, matrix_b);
    func_00123918(matrix_a, matrix_b, *reinterpret_cast<sceVu0FVECTOR*>(object + 0x30));
    func_00124C38(matrix_a, *source);
    *reinterpret_cast<uint32_t*>(object + 0x254) = func_0027DC60(object + 0x50, matrix_a);
}
