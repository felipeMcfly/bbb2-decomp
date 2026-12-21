// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00317F60-0x00317FCB; boundary remains provisional.
#include "ee_integer_types.hpp"
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t func_00137CD0(uint32_t);
extern "C" uint32_t func_001A14C0(void);
extern "C" uint32_t func_00125CB0(uint32_t);
extern "C" volatile uint32_t global_00340A88;
extern "C" volatile uint32_t global_00340A84;
extern "C" volatile uint32_t global_00340A8C;
extern "C" volatile uint32_t global_00340A90;
extern "C" volatile uint32_t global_00340A94;
extern "C" volatile uint32_t global_00340A98;
extern "C" void func_00317F60(void) {
    global_00340A88 = func_00137D70(0x10009u);
    global_00340A84 = func_00137CD0(0x10009u);
    global_00340A8C = 0x10u;
    global_00340A8C += func_001A14C0();
    global_00340A90 = func_00125CB0(global_00340A8C);
    global_00340A94 = func_00125CB0(0x18u);
    global_00340A98 = func_00125CB0(0x3C4u);
}
