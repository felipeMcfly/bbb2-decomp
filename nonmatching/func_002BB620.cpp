#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0013F470(void);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_0013F530(void);
extern "C" uint32_t func_0027C1A0(void*);
extern "C" uint32_t func_002915F0(float, uint32_t, const void*, uint32_t, uint32_t);
extern "C" uint32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" void func_001241C8(void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);

struct GameLeafObject2BB620
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint8_t unknown_30_3F[0x10];
    uint16_t count_40;
    uint16_t sequence_42;
    uint8_t unknown_44_1CF[0x18C];
    uint32_t resource_1D0;
};

extern "C" uint32_t func_002BB620(GameLeafObject2BB620* object)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(object);
    uint32_t context = func_0013F470();
    uint8_t* c = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(context));
    for (uint32_t lane = 0; lane < 4; ++lane)
        (*reinterpret_cast<sceVu0FVECTOR*>(b + 0x20))[lane] =
            (*reinterpret_cast<sceVu0FVECTOR*>(b + 0x10))[lane];
    func_00123F20(b + 0x10, c + 0xF0, object);
    func_00124C38(b + 0x1E0, b + 0x10);

    uint16_t count = *reinterpret_cast<uint16_t*>(b + 0x40);
    if (count >= 0x1B) {
        func_0013F530();
        return 0;
    }
    if (func_0027C1A0(b + 0x50) != 0) {
        func_0013F530();
        return 0;
    }

    *reinterpret_cast<uint32_t*>(b + 0x1D0) = func_002915F0(
        70.0f, 0x38D, c + 0xF0, *reinterpret_cast<uint32_t*>(b + 0x1D0), 0x80);
    uint16_t sequence = *reinterpret_cast<uint16_t*>(b + 0x42);
    *reinterpret_cast<uint16_t*>(b + 0x42) = static_cast<uint16_t>(sequence + 1);
    if ((sequence & 3) == 0) {
        uint8_t scratch[0x30];
        if (func_0014A370(200.0f, scratch, b + 0x10, 0x880, 1) != 0) {
            uint8_t matrix[0x40];
            func_001241C8(matrix);
            func_00124C38(matrix, scratch);
            const uint32_t first = func_0016F170(0x3000, 0);
            const uint32_t second = func_0016F170(0x3000, 1);
            func_0027EC40(first, second, 7, matrix, 0, 0);
        }
    }
    b[0x6E] = (*reinterpret_cast<uint16_t*>(b + 0x40) < 2) ? 0 : 1;
    *reinterpret_cast<uint16_t*>(b + 0x40) = static_cast<uint16_t>(count + 1);
    return 0;
}
