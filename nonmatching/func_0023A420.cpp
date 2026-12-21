// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0023A420-0x0023A563; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_state_globals.hpp"

extern "C" uint32_t func_001B3E50(uint32_t selector);
extern "C" uint32_t func_001B09B0(uint32_t value);
extern "C" void func_001B3FA0(uint32_t mode, uint32_t first, uint32_t second);
extern "C" void func_001B0AF0(uint32_t value);
extern "C" void func_001B0A40(uint32_t value, uint32_t mode);
extern "C" void func_001B0C70(uint32_t value);
extern "C" void func_001B0B80(uint32_t value, uint32_t mode);
extern "C" int32_t func_0013EC20(uint32_t first, uint32_t second);
extern "C" void func_00149870(uint32_t first, uint32_t second, uint32_t third);
extern "C" void func_0013F530(void);

extern "C" int32_t func_0023A420(int32_t* state)
{
    if (*state == 2) {
        const uint32_t handle = func_001B3E50(0);
        if (func_001B09B0(handle) == 1) {
            global_00340924 ^= 1;
            func_001B3FA0(2, 0, 0);
            func_0013F530();
        }
    } else if (*state == 1) {
        if (func_0013EC20(0x110u, 0xFFFFu) == 0) {
            uint32_t handle = func_001B3E50(2);
            func_001B0AF0(handle);
            handle = func_001B3E50(2);
            func_001B0A40(handle, 8);
            *state = 2;
        }
    } else if (*state == 0) {
        if (global_00340924 == 0) {
            func_00149870(0, 8, 0);
            uint32_t handle = func_001B3E50(0);
            func_001B0C70(handle);
            handle = func_001B3E50(0);
            func_001B0B80(handle, 8);
            *state = 1;
        } else {
            global_00340924 ^= 1;
            func_001B3FA0(0x10, 0, 0);
            func_0013F530();
        }
    }
    return 0;
}
