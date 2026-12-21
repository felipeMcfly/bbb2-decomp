#include "ee_integer_types.hpp"

extern "C" volatile uint8_t global_003409FC;
extern "C" uint32_t global_00334440[3];

extern "C" void* func_002DBBF0(void);
extern "C" int16_t func_002DBAC0(void* state);
extern "C" int16_t func_002DBB00(void* state);
extern "C" void func_00131B10(int32_t value);
extern "C" void func_001326E0(uint32_t value);

// Provisional reconstruction from the FUNCTION/INS and C_BEGIN/C_END entry
// in work/current_wave_slice.tsv. Inclusive end 0x002DE85B is the final INS
// address 0x002DE858 plus three bytes for the return delay slot.
extern "C" void func_002DE7B0(void)
{
    global_003409FC = static_cast<uint8_t>(global_003409FC | 2u);

    void* const state = func_002DBBF0();
    if (func_002DBAC0(state) != 0) {
        func_00131B10(0);
    }

    const int16_t index = func_002DBB00(func_002DBBF0());
    uint32_t value = 0;
    if (index >= 0 && index < 3) {
        value = global_00334440[index];
    }
    if (value != 0xFFFFFFFFu) {
        func_001326E0(value);
    }
}
