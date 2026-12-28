#include "game_leaf_wave_slice.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_001319B0(void);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" void func_001236E8(sceVu0FMATRIX, int32_t, int32_t, int32_t);
extern "C" void func_00124100(void*, void*, sceVu0FMATRIX);
extern "C" void func_0022DE00(const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern const uint8_t global_0022D670[];
extern const uint8_t global_0022D660[];
extern const uint8_t global_0022D650[];
extern const uint8_t global_0022D600[];

extern "C" int32_t func_0022D6C0(const GameLeafObject22D6C0* object)
{
    sceVu0FVECTOR position;
    sceVu0FVECTOR direction;
    sceVu0FMATRIX rotation;

    position[0] = object->position_30[0];
    position[1] = object->position_30[1] - 2.0f;
    position[2] = object->position_30[2];
    position[3] = object->position_30[3];

    int32_t i;
    for (i = 0; i < 3; ++i) {
        func_00124C48(direction, 0.0f, -1.0f, 0.0f);

        int32_t first_random = func_001319B0();
        uint32_t first_bits = static_cast<uint32_t>(first_random) & 0x7FFu;
        int32_t first = static_cast<int32_t>(first_bits);
        if (first_random < 0 && first_bits != 0) first -= 0x800;

        int32_t second_random = func_001319B0();
        uint32_t second_bits = static_cast<uint32_t>(second_random) & 0xFFFu;
        int32_t second = static_cast<int32_t>(second_bits);
        if (second_random < 0 && second_bits != 0) second -= 0x1000;

        func_001236E8(rotation, first - 0x400, second, 0);
        func_00124100(direction, direction, rotation);
        func_0022DE00(position, direction);
    }

    func_0013F5A0(global_0022D670);
    func_0013F5B0(global_0022D660, 0x430u);
    func_0013F590(global_0022D650);
    func_0013F570(global_0022D600);
    return 1;
}
