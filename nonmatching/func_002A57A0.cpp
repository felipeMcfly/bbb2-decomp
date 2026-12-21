#include "ee_vu0_types.hpp"

extern "C" uint32_t func_001319B0();
extern "C" void func_00149DF0(uint8_t*, uint32_t, float, uint32_t);
extern "C" void func_001236E8(void*, int16_t, int16_t, int16_t);
extern "C" void func_00124C38(void*, sceVu0FVECTOR*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_002A57A0(uint8_t* object)
{
    uint32_t related = *reinterpret_cast<uint32_t*>(object + 4);
    func_00149DF0(object, *reinterpret_cast<uint32_t*>(object + 0x14), 6.0f, 0);
    if ((object[0x8C] & 1) == 0) {
        *reinterpret_cast<uint16_t*>(object + 0x70) = static_cast<uint16_t>(func_001319B0() & 0xFFF);
        *reinterpret_cast<uint16_t*>(object + 0x72) = static_cast<uint16_t>(func_001319B0() & 0xFFF);
        *reinterpret_cast<uint16_t*>(object + 0x74) = static_cast<uint16_t>(func_001319B0() & 0xFFF);
        func_001236E8(reinterpret_cast<uint8_t*>(related) + 0x10,
                      *reinterpret_cast<int16_t*>(object + 0x70),
                      *reinterpret_cast<int16_t*>(object + 0x72),
                      *reinterpret_cast<int16_t*>(object + 0x74));
        func_00124C38(reinterpret_cast<uint8_t*>(related) + 0x10,
                      reinterpret_cast<sceVu0FVECTOR*>(object + 0x50));
    } else {
        sceVu0FMATRIX* source = reinterpret_cast<sceVu0FMATRIX*>(object + 0x20);
        sceVu0FMATRIX* destination = reinterpret_cast<sceVu0FMATRIX*>(related + 0x10);
        for (int32_t row = 0; row < 4; ++row) {
            for (int32_t lane = 0; lane < 4; ++lane) (*destination)[row][lane] = (*source)[row][lane];
        }
    }
    uint16_t range = *reinterpret_cast<uint16_t*>(object + 0x80);
    if (range != 0) {
        for (int32_t axis = 0; axis < 3; ++axis) {
            int32_t sign = (func_001319B0() & 1) ? 1 : -1;
            int32_t random = static_cast<int32_t>(func_001319B0());
            *reinterpret_cast<int16_t*>(object + 0x76 + axis * 2) =
                static_cast<int16_t>(sign * (random % range));
        }
    }
    func_0013F5A0(0x002A5600);
    func_0013F590(0x002A55C0);
    func_0013F570(0x002A55B0);
    return 1;
}
