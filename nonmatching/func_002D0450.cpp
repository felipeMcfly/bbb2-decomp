#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void* func_0027D580(void);
extern "C" void* func_0027D5B0(void);
extern "C" void* func_00149BF0(void* owner, int32_t first, int32_t index);
extern "C" void func_0027E7E0(void* first, void* second, int32_t type,
                                void* resource, int32_t fifth, int32_t sixth);
extern "C" void func_0013F5A0(const void* resource);
extern "C" const uint8_t global_002D0410[];

extern "C" int32_t func_002D0450(void)
{
    uint8_t* const owner = static_cast<uint8_t*>(func_0013F470());
    const uint16_t kind = *reinterpret_cast<uint16_t*>(owner + 0x0C);
    const int32_t count = kind == 0x1900 ? 5 : 6;
    int32_t selected[6];

    if (kind == 0x1800) {
        selected[0] = 1; selected[1] = 2; selected[2] = 5;
        selected[3] = 6; selected[4] = 9; selected[5] = 10;
    } else if (kind != 0x1900) {
        selected[0] = 1; selected[1] = 3; selected[2] = 6;
        selected[3] = 10; selected[4] = 14; selected[5] = 18;
    } else {
        selected[0] = 1; selected[1] = 2; selected[2] = 3;
        selected[3] = 4; selected[4] = 5;
    }
    for (int32_t i = 0; i < count; ++i) {
        void* const first = func_0027D580();
        void* const second = func_0027D5B0();
        void* const resource = func_00149BF0(owner + 0x28C, 0, selected[i]);
        func_0027E7E0(first, second, 0x25, resource, 0, 0);
    }
    func_0013F5A0(global_002D0410);
    return 1;
}
