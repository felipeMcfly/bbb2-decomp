#include "ee_leaf_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_0012A8F0(uint32_t);
extern "C" uint32_t func_0012FD20(uint32_t);
extern "C" void func_0013ECC0(uint32_t);
extern "C" void func_0013ECA0(uint32_t);
extern "C" void func_0013ED10(uint32_t);
extern "C" void func_0013ED30(uint32_t);
extern "C" void func_0013EDD0(uint32_t, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_001C10A0();
extern "C" int32_t func_002481E0();
extern "C" void func_00244C60(void*, uint32_t);
extern "C" void func_0024C5B0(uint32_t);
extern "C" void func_002A1950();
extern "C" int32_t func_002CA410(uint32_t);
extern "C" uint32_t func_002DE860();
extern "C" void func_002DE7B0();
extern "C" void func_002DEA90(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" volatile uint32_t global_003402E0;

extern "C" uint32_t func_0023E7A0(GameContextState* state)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(state);
    if ((state->bits_130.bit_2) != 0) {
        func_00244C60(state, 0x14);
        return 1;
    }

    int8_t phase = static_cast<int8_t>(bytes[4]);
    if (phase == 3) {
        func_0013EDD0(0x900, 0xFF00);
        func_0013ECC0(0x6F000);
        func_0013ECA0(0x6F400);
        func_001C10A0();
        bytes[0x12F] &= static_cast<uint8_t>(~0x08);
        func_00244C60(state, 9);
        return 1;
    }
    if (phase == 2) {
        bytes[4] = static_cast<uint8_t>(phase + 1);
        return 0;
    }
    if (phase != 0 && phase != 1)
        return 0;

    uint32_t context;
    if (phase == 0) {
        func_0012A8F0(8);
        func_0024C5B0(2);
        func_0013ED30(0x6F000);
        func_0013ED10(0x6F400);
        int32_t found = func_002481E0();
        if (found == -1) {
            bytes[4] = 3;
            return 0;
        }
        *reinterpret_cast<uint32_t*>(bytes + 8) = 0;
        func_00124C48(0, 0, 0, bytes + 0x250);
        func_002DEA90(static_cast<uint32_t>(found), 0x801, 0x900, 0x80);
        func_002A1950();
        bytes[4] = static_cast<uint8_t>(bytes[4] + 1);
    }

    if (global_003402E0 == 4) {
        context = bytes[0x12F];
    } else {
        for (uint32_t port = 0; port < 4; ++port) {
            int32_t pad = static_cast<int32_t>(func_002CA410(port & 0xFF));
            if (pad >= 0 && (func_0012FD20(static_cast<uint32_t>(pad)) & 0x2008) != 0) {
                GameContextState* other = global_00340928;
                if (other != 0 && *reinterpret_cast<uint32_t*>(other) == 8)
                    reinterpret_cast<uint8_t*>(other)[0x12F] |= 8;
                func_0013EDD0(0x900, 0xFF00);
                bytes[4] = static_cast<uint8_t>(bytes[4] + 1);
                return 0;
            }
        }
        context = bytes[0x12F];
    }

    if ((context & 0x08) != 0 || func_002DE860() == 0) {
        func_002DE7B0();
        bytes[4] = static_cast<uint8_t>(bytes[4] + 1);
    }
    return 0;
}
