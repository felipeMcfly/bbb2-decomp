#include "ee_integer_types.hpp"

extern "C" void* global_001EB3F0[];

extern "C" void* func_0013F9F0(const void* pool, uint32_t size, uint32_t alignment,
                                uint32_t flags, uint32_t arg4, uint32_t arg5);
extern "C" int32_t func_002837B0(int32_t mode);
extern "C" void func_001B3F10(int32_t value);
extern "C" void func_00283630(int32_t value);
extern "C" int32_t func_001B3EE0(void);
extern "C" void func_001B31E0(uint32_t index, uint32_t descriptor);
extern "C" uint32_t func_001A12F0(void);
extern "C" uint32_t func_001319B0(void);
extern "C" int32_t func_001B1D90(uint32_t index);
extern "C" uint32_t func_001B2FF0(uint32_t index);
extern "C" void func_00151770(int32_t value);
extern "C" uint32_t func_001B3E50(int32_t value);
extern "C" void func_001B0C70(uint32_t value);
extern "C" void func_00132BA0(int32_t value);

struct GameLeafStartupState1EB930
{
    uint8_t unknown_00_03[4];
    uint32_t state_04;
    uint8_t unknown_08_4F[0x48];
    uint32_t mode_50;
    uint8_t unknown_54_57[4];
    uint32_t selection_58;
};

extern "C" void func_001EB930(void)
{
    GameLeafStartupState1EB930* state = static_cast<GameLeafStartupState1EB930*>(
        func_0013F9F0(global_001EB3F0, 0x60, 3, 0, 0, 0));
    if (state == 0)
        return;

    state->state_04 = 0;
    if (func_002837B0(1) != 0)
    {
        state->mode_50 = 4;
        func_001B3F10(4);
        func_00283630(1);
    }
    else
    {
        const int32_t mode = func_001B3EE0();
        state->mode_50 = mode == -1 ? 0u : static_cast<uint32_t>(mode);
    }

    func_001B31E0(3, 0);
    state->selection_58 = func_001A12F0() & 0xFF;
    if (state->selection_58 == 0x24)
    {
        do
        {
            state->selection_58 = func_001319B0() % 0x24;
        } while (func_001B1D90(state->selection_58) == 0);
    }

    func_001B31E0(0xE, func_001B2FF0(state->selection_58));
    func_00132BA0(1);
    func_001B0C70(func_001B3E50(0));
}
