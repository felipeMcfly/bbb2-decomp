#include "ee_integer_types.hpp"

extern "C" void func_0015AD30(uint8_t*);
extern "C" void func_00156520(uint32_t, int32_t, int32_t, int32_t);
extern "C" void func_00156400(uint32_t, int32_t, int32_t, int32_t, uint32_t);
extern "C" uint32_t func_001517F0(...);
extern "C" void func_00153DD0(uint32_t, int32_t, int32_t, int32_t);

extern "C" void func_001FEBB0(uint32_t* object)
{
    uint8_t state[0x20];
    func_0015AD30(state);

    int32_t mapping[28];
    const uint8_t offsets[28] = {
        0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07,
        0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0E, 0x0F, 0x10,
        0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18,
        0x19, 0x1A, 0x1B, 0x1D
    };
    for (int i = 0; i < 28; ++i) mapping[i] = static_cast<int8_t>(state[offsets[i]]);

    int16_t index = 0;
    int32_t* current = mapping;
    bool active = true;
    while (((index == 0x1B && object[1] != 0x10 && object[1] != 0xFFFFFFFE) || *current != 1)) {
        ++index;
        ++current;
        if (index > 0x1B) break;
    }
    if (index <= 0x1B && *current == 1 &&
        (index != 0x1B || object[1] == 0x10 || object[1] == 0xFFFFFFFE)) {
        active = false;
    }
    if (active) {
        func_00156520(object[0], 0, 5, 0);
        func_00156400(object[0], 0, 5, 1, 1);
        func_00156400(object[0], 0, 5, 2, 2);
        uint32_t item = func_001517F0(object[0], 0, 0x3F);
        func_00153DD0(item, 0x40, 0x40, 0x40);
        item = func_001517F0(object[0], 0, 0x40);
        func_00153DD0(item, 0x40, 0x40, 0x40);
    } else {
        func_00156400(object[0], 0, 5, 1, 0xFFFFFFFF);
        func_00156400(object[0], 0, 5, 2, 0xFFFFFFFF);
        uint32_t item = func_001517F0(object[0], 0, 0x3F);
        func_00153DD0(item, 0x80, 0x80, 0x80);
        item = func_001517F0(object[0], 0, 0x40);
        func_00153DD0(item, 0x80, 0x80, 0x80);
    }
}
