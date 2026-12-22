#include "pc_runtime_memory.hpp"
// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002EA630-0x002EA693; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" volatile uint16_t global_00340A28;
extern "C" BLEACH_EE_GLOBAL(volatile uint16_t, 00340A24);
extern "C" volatile uint16_t global_00340A20;
extern "C" volatile uint8_t global_00340A1C;
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 00340A18);
extern "C" volatile uint8_t global_00340420;

extern "C" void func_002EA630(uint16_t value, uint16_t divisor)
{
    if (divisor == 0) {
        global_00340A28 = 0x8000u;
    } else {
        uint16_t quotient = static_cast<uint16_t>(0x8000u / divisor);
        global_00340A28 = quotient == 0 ? 1u : quotient;
    }

    if (value == 0) {
        global_00340A18 = 0x80u;
    } else {
        global_00340A1C = 0x80u;
        global_00340A20 = value;
        global_00340A24 = 0;
        global_00340420 = 0;
    }
}
