#include "game_state_globals.hpp"

extern "C" uint32_t func_00149AA0(uint32_t size);
extern "C" void func_0021F740(uint32_t value);
extern "C" void func_00149B40(uint32_t size, uint32_t alignment);
extern "C" void func_001ABD00(void);
extern "C" void func_00149AB0(uint32_t size, uint32_t alignment);
extern "C" void func_001B4760(void);
extern "C" void func_001B6400(void);
extern "C" void func_002DF250(void);
extern "C" void func_001B1D80(void);
extern "C" void func_0013EEB0(uint32_t address);
extern "C" void func_001B6380(void);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00244290-0x00244353; boundary remains provisional.
extern "C" uint32_t func_00244290(void)
{
    if (func_00149AA0(0x10u) != 0u)
        return 0u;

    func_0021F740(0u);
    func_00149B40(0x40000u, 0x10u);
    func_00149B40(0x30000u, 0x10u);
    if (global_003402E0 == 3u)
        func_001B6380();
    if (global_003402E0 == 6u)
    {
        func_001ABD00();
        func_00149AB0(0x48u, 0x10u);
    }
    func_001B4760();
    func_001B6400();
    func_002DF250();
    func_001B1D80();
    func_0013EEB0(0x002441C0u);
    return 1u;
}
