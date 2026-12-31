#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0013F470();
extern "C" int32_t func_0027C1A0(sceVu0FVECTOR*);
extern "C" void func_0013F530();
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" int32_t func_0027C120(sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124C38(sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" int32_t func_001319B0();
extern "C" void func_001235C0(sceVu0FVECTOR*, int32_t, int32_t, int32_t);
extern "C" void func_00124100(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124200(sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_002B8D70(sceVu0FVECTOR*);
extern "C" int32_t func_002D4260(void*, int32_t, const sceVu0FVECTOR*);
extern "C" int32_t func_0016F170(int32_t, int32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_002B8D50(int32_t);
extern "C" void func_0027DC60(sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_0027E7E0(int32_t, int32_t, int32_t, void*, int32_t, int32_t);

extern "C" int32_t func_002D3F50(sceVu0FVECTOR* object)
{
    int32_t context = func_0013F470();
    sceVu0FVECTOR* saved = reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(object) + 0x10);
    for (int i = 0; i < 4; ++i) (*saved)[i] = (*object)[i];
    bool active = func_0027C1A0(object + 0xE) != 0;
    if ((*reinterpret_cast<uint8_t*>(object + 4) == 0) &&
        (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(context)) + 0x498) != 0)) active = true;
    if (active) { func_0013F530(); return 0; }

    uint8_t* b = reinterpret_cast<uint8_t*>(object);
    if (b[0x2D1] == 0) {
        func_00123FF0(5.0f, object + 3,
                     reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(context) + 0x110));
        ++b[0x2D1];
    }
    uint16_t* timer = reinterpret_cast<uint16_t*>(b + 0x260);
    uint16_t old = *timer;
    *timer = static_cast<uint16_t>(old + 1);
    if (old > 0x1D) b[0x2D0] |= 1;
    if (func_0027C120(object + 0xE) != 0 && (b[0x15 * 16 + 7] & 1) != 0 && *timer + 4 < 0x1F) *timer = 0x1A;
    if ((b[0x2D0] & 1) == 0) {
        func_00123F20(object, object, object + 3);
        func_00124C38(object + 0x27, object);
    } else {
        *reinterpret_cast<uint32_t*>(b + 0x2B4) = 0;
        int32_t r = func_001319B0(); int16_t a = static_cast<int16_t>(r & 0x3FF); if (r < 0 && (r & 0x3FF)) a -= 0x400;
        r = func_001319B0(); int16_t c = static_cast<int16_t>(r & 0x7FF); if (r < 0 && (r & 0x7FF)) c -= 0x800;
        sceVu0FVECTOR rotation[3];
        func_001235C0(rotation, 0, a, c - 0x400);
        func_00124100(object + 0x2C, reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(context) + 0x110), rotation);
        func_00124200(object + 0x2C, object + 0x2C);
        func_00123FF0(7.0f, object + 0x2C, object + 0x2C);
        ++*timer; ++b[0x2D1];
    }

    sceVu0FVECTOR temp;
    func_002B8D70(&temp);
    func_00124100(&temp, &temp, reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(context) + 0x2A0));
    func_00123F20(&temp, &temp, reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(context) + 0xF0));
    if (func_002D4260(object, context, &temp) != 0) {
        int32_t r0 = func_0016F170(0x3000, 0), r1 = func_0016F170(0x3000, 1);
        func_0027EC40(r0, r1, 0xD, object + 0x27, 0, 0);
        func_002B8D50(context); func_0013F530(); return 0;
    }
    func_0027DC60(object + 6, object + 0x27);
    uint16_t* counter = reinterpret_cast<uint16_t*>(b + 0x262);
    old = *counter; *counter = static_cast<uint16_t>(old + 1);
    if ((old & 3) == 0) func_0027E7E0(func_0016F170(0x3000, 0), func_0016F170(0x3000, 1), 0xE, object + 0x27, 0, 0);
    return 0;
}
