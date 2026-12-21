#include "ee_vu0_types.hpp"

extern "C" void func_002493F0(uint32_t, uint32_t, uint32_t, int32_t, int32_t);
extern "C" void func_00244C60(void*, int32_t);
extern "C" void func_002D5110(int32_t);
extern "C" void func_0024C5B0(int32_t);
extern "C" void* func_002CA700();
extern "C" void* func_002CA690();
extern "C" void func_0013ED30(uint32_t);
extern "C" void func_0013ECC0(uint64_t);
extern "C" void func_0013ECA0(uint64_t);
extern "C" void func_0013ED10(uint32_t);
extern "C" uint32_t func_0013EC90();
extern "C" uint32_t func_0013EC80();
extern "C" void func_0012A8F0(int32_t);
extern "C" int32_t global_003402E0;
extern "C" uint8_t* global_00340928;

extern "C" int32_t func_00241F90(void* param_1)
{
    uint8_t* state = static_cast<uint8_t*>(param_1);
    if (global_003402E0 == 4) {
        ++*reinterpret_cast<int32_t*>(state + 0x13C);
    }

    uint8_t mode = global_00340928 ? (global_00340928[0x133] & 1) : 0;
    uint8_t flags = state[0x133];
    if (mode == 0) {
        if (flags & 0x02) func_002493F0(0x3F800000, 0x3F800000, 0x3F800000, 1, 0x3C);
    } else if ((flags & 0x02) == 0) {
        func_002493F0(0x3F000000, 0x3EB33333, 0x3E800000, 1, 0x3C);
    }
    state[0x133] = static_cast<uint8_t>((state[0x133] & 0xFD) | (mode << 1));

    if (state[0x12D] & 0x02) {
        func_00244C60(param_1, 7);
    } else if ((state[0x12F] & 1) != 0) {
        func_00244C60(param_1, 0x15);
    } else if (state[0x12F] & 0x04) {
        func_00244C60(param_1, 0x16);
    } else if (state[0x12C] & 0x08) {
        func_00244C60(param_1, 4);
    } else if (state[0x12D] & 0x80) {
        func_00244C60(param_1, 2);
    } else if (state[0x12C] & 0x20) {
        func_00244C60(param_1, 5);
    } else if (state[0x12E] & 0x80) {
        func_00244C60(param_1, 0x13);
    } else {
        if (state[0x130] & 0x08) {
            if ((state[0x132] & 1) == 0) {
                state[0x132] = static_cast<uint8_t>((state[0x132] & 0xFE) | 1);
                func_002D5110(2);
                func_0024C5B0(1);
            }
            if (!func_002CA700() && !func_002CA690()) {
                func_00244C60(param_1, 0x0D);
                return 1;
            }
        }
        if (state[0x130] & 0x20) {
            if ((state[0x132] & 1) == 0) {
                state[0x132] = static_cast<uint8_t>((state[0x132] & 0xFE) | 1);
                func_002D5110(8);
                func_0024C5B0(1);
            }
            if (!func_002CA700() && !func_002CA690()) {
                func_00244C60(param_1, 0x0F);
                return 1;
            }
        }
        if (state[0x130] & 0x10) {
            if ((state[0x132] & 1) == 0) {
                state[0x132] = static_cast<uint8_t>((state[0x132] & 0xFE) | 1);
                func_002D5110(4);
                func_0024C5B0(1);
            }
            if (!func_002CA700() && !func_002CA690()) {
                func_00244C60(param_1, 0x0E);
                return 1;
            }
        }

        if ((state[0x130] & 0x04) == 0) {
            int8_t substate = static_cast<int8_t>(state[4]);
            if (substate == 2) {
                if (state[0x131] & 0x20) {
                    uint16_t frame = *reinterpret_cast<uint16_t*>(state + 6);
                    *reinterpret_cast<uint16_t*>(state + 6) = static_cast<uint16_t>(frame + 1);
                    if ((frame & 1) == 0) func_0013ED30(0x001F7442);
                    else {
                        func_0013ECC0(~static_cast<uint64_t>(0));
                        func_0013ED30(*reinterpret_cast<uint32_t*>(state + 0x2C4));
                    }
                } else {
                    func_0013ECC0(~static_cast<uint64_t>(0));
                    func_0013ECA0(~static_cast<uint64_t>(0));
                    func_0013ED30(*reinterpret_cast<uint32_t*>(state + 0x2C4));
                    func_0013ED10(*reinterpret_cast<uint32_t*>(state + 0x2C8));
                    *reinterpret_cast<uint32_t*>(state + 0x2C4) = 0;
                    *reinterpret_cast<uint32_t*>(state + 0x2C8) = 0;
                    state[4] = 1;
                }
            } else if (substate == 1) {
                if (state[0x131] & 0x20) {
                    *reinterpret_cast<uint32_t*>(state + 0x2C4) = func_0013EC90();
                    *reinterpret_cast<uint32_t*>(state + 0x2C8) = func_0013EC80();
                    *reinterpret_cast<uint16_t*>(state + 6) = 0;
                    ++state[4];
                }
            } else if (substate == 0) {
                state[0x131] = static_cast<uint8_t>((state[0x131] & 0x7F) | 0x80);
                func_0012A8F0(8);
                if ((state[0x132] & 1) == 0) func_0024C5B0(0);
                ++state[4];
            }
            return 0;
        }
        func_00244C60(param_1, 0x14);
    }
    return 1;
}
