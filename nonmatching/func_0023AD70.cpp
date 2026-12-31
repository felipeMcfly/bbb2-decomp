#include "ee_integer_types.hpp"

extern "C" void* func_0013F470();
extern "C" void func_0013F530();
extern "C" uint32_t func_00260B40(void*);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);
extern "C" uint32_t func_0012E030(int32_t);
extern "C" uint32_t func_0012E090(int32_t);
extern "C" void func_00124FE0(float*, const void*, uint32_t, uint32_t);
extern "C" void* func_001517F0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_001537C0(uint32_t, uint32_t);
extern "C" void func_00153870(uint32_t, int32_t);
extern "C" void func_00154120(void*, float, float);

extern "C" uint32_t func_0023AD70(uint32_t* state)
{
    void* owner = func_0013F470();
    uint32_t count = func_00260B40(owner);
    if (count == 0 || *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(owner) + 0x498) == 0) {
        func_0013F530();
        return 0;
    }

    void* item = func_00149BF0(reinterpret_cast<uint8_t*>(owner) + 0x28C, 0, 4);
    float position[2];
    uint32_t x = func_0012E030(-1);
    uint32_t y = func_0012E090(-1);
    func_00124FE0(position, reinterpret_cast<uint8_t*>(item) + 0x30, x, y);
    position[1] -= 40.0f;

    uint32_t digit_value = count / 30;
    uint32_t tens = (digit_value / 10) % 10;
    void* digit = func_001517F0(state[0], 0, 0);
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(digit)), tens + 0x75);
    func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(digit)), tens == 0 ? 0 : 1);
    func_00154120(digit, position[0], position[1]);

    digit = func_001517F0(state[0], 0, 1);
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(digit)), digit_value % 10 + 0x75);
    func_00154120(digit, position[0], position[1]);
    digit = func_001517F0(state[0], 0, 2);
    func_00154120(digit, position[0], position[1]);
    func_00154120(digit, position[0], position[1]);
    digit = func_001517F0(state[0], 0, 3);
    uint32_t fractional = static_cast<uint32_t>((static_cast<float>(count) / 30.0f) * 10.0f) % 10;
    func_001537C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(digit)), fractional + 0x75);
    func_00154120(digit, position[0], position[1]);
    return 0;
}
