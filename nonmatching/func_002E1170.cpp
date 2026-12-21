#include "ee_integer_types.hpp"

extern "C" void func_00131BF0(void);
extern "C" void func_00131B10(int32_t mode);
extern "C" void func_002465B0(void);
extern "C" void func_00246330(void* output);
extern "C" void func_002464E0(void* value);
extern "C" void func_00244C00(int32_t mode);
extern "C" void func_001B4650(int32_t mode, int32_t value, int32_t month, int32_t decade);
extern "C" volatile int16_t global_00340A08;
extern "C" volatile int16_t global_00340A0A;
extern "C" volatile int32_t global_00340A00;

extern "C" void func_002E1170(void)
{
    uint8_t input[0x60];
    uint8_t output[0x60];
    func_00131BF0();
    func_00131B10(0);
    if (global_00340A08 != -1 && global_00340A0A != -1) {
        func_002465B0();
        func_00246330(input);
        input[0x22] = 1;
        *reinterpret_cast<int16_t*>(input + 0x2C) = global_00340A08;
        *reinterpret_cast<int16_t*>(input + 0x2E) = global_00340A0A;
        func_002464E0(input);
        func_00244C00(0);
        return;
    }
    if (global_00340A00 == 0) {
        func_00246330(output);
        const uint16_t value = *reinterpret_cast<uint16_t*>(output + 0x5C);
        const int32_t quotient = static_cast<int32_t>(value) / 100 - 1;
        const int32_t decade = static_cast<int32_t>(value % 100u) / 10 - 1;
        func_001B4650(4, 0, quotient, decade);
    }
}
