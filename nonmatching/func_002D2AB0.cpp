#include "ee_vu0_types.hpp"

extern "C" void func_0013F470();
extern "C" uint32_t func_00149CA0(uint32_t, uint32_t);
extern "C" uint8_t* func_00149BF0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00123EF0(sceVu0FVECTOR*, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00124200(sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" int32_t func_0027C1A0(uint32_t);
extern "C" void func_0030E140(void*);
extern "C" void func_0013F530();

extern "C" uint32_t func_002D2AB0(sceVu0FVECTOR* self)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(self);
    func_0013F470();
    uint8_t* const owner = *reinterpret_cast<uint8_t**>(bytes + 0x30);
    uint8_t* const model = *reinterpret_cast<uint8_t**>(owner + 4);
    sceVu0FVECTOR* const input = reinterpret_cast<sceVu0FVECTOR*>(model + 0x40);
    self[0][0] = input[0][0]; self[0][1] = input[0][1];
    self[0][2] = input[0][2]; self[0][3] = input[0][3];
    if ((bytes[0x4C] & 0x02u) != 0) {
        uint32_t count = func_00149CA0(*reinterpret_cast<uint32_t*>(bytes + 0x30), 0);
        uint8_t* last = func_00149BF0(*reinterpret_cast<uint32_t*>(bytes + 0x30), 0, count - 1u);
        func_00123EF0(self + 1, self, reinterpret_cast<sceVu0FVECTOR*>(last + 0x30));
        func_00124200(self + 1, self + 1);
        func_00123F20(self + 1, self, self + 1);
    } else {
        func_00123FF0(-1.0f, self + 1, self + 2);
        func_00123F20(self + 1, self, self + 1);
    }

    uint32_t resource = *reinterpret_cast<uint32_t*>(bytes + 0x50);
    if (func_0027C1A0(resource) == 0 &&
        **reinterpret_cast<uint8_t**>(bytes + 0x48) == bytes[0x46]) {
        uint32_t count = func_00149CA0(*reinterpret_cast<uint32_t*>(bytes + 0x30), 0);
        if (count > 8u) count = 8u;
        uint8_t* const first = func_00149BF0(*reinterpret_cast<uint32_t*>(bytes + 0x30), 0, 1);
        uint8_t* const zero = func_00149BF0(*reinterpret_cast<uint32_t*>(bytes + 0x30), 0, 0);
        sceVu0FVECTOR temporary;
        func_00123EF0(&temporary, reinterpret_cast<sceVu0FVECTOR*>(first + 0x30),
                      reinterpret_cast<sceVu0FVECTOR*>(zero + 0x30));
        func_00123FF0(0.5f,
            reinterpret_cast<sceVu0FVECTOR*>(*reinterpret_cast<uint32_t*>(bytes + 0x50) + 0x28),
            &temporary);
        for (uint32_t i = 1; i < count; ++i) {
            uint8_t* current = func_00149BF0(*reinterpret_cast<uint32_t*>(bytes + 0x30), 0, i);
            uint8_t* previous = func_00149BF0(*reinterpret_cast<uint32_t*>(bytes + 0x30), 0, i - 1u);
            uint8_t* output = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(bytes + 0x50) + 0x28u + i * 0x30u);
            func_00123EF0(reinterpret_cast<sceVu0FVECTOR*>(output),
                          reinterpret_cast<sceVu0FVECTOR*>(previous + 0x30),
                          reinterpret_cast<sceVu0FVECTOR*>(current + 0x40));
        }
        func_0030E140(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(bytes + 0x50) + 0x14u));
    } else {
        func_0013F530();
    }
    return 0;
}
