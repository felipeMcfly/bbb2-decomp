#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_002182A0(void* task);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" void func_001B31E0(uint32_t index, uint32_t descriptor);
extern "C" void func_001B63C0(void);
extern "C" void func_00151700(uint32_t mode);

struct GameLeafRecord2199B0
{
    uint32_t unknown_00;
    uint32_t value_04;
};

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002199B0-0x00219A0B; boundary remains provisional.
extern "C" void func_002199B0(void)
{
    GameLeafRecord2199B0* const record =
        bleach::pc::ee_data_pointer<GameLeafRecord2199B0>(func_0013F9F0(0x002182A0u, 0x4B20, 3, 0, 0, 0));

    if (record != 0) {
        record->value_04 = 0;
        func_001B31E0(9, 0);
        func_001B63C0();
        func_00151700(2);
    }
}
