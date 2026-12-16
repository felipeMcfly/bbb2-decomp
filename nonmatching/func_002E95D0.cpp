#include "ee_integer_types.hpp"

struct GameLeafRecord2E95D0
{
    uint32_t unknown_00;
    uint32_t value_04;
    void* allocation_08;
};

extern "C" uint8_t func_002E7E80(void);
extern "C" void* func_00131F70(uint32_t flags, uint32_t size,
                                 uint8_t alignment, uint32_t pool);
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_002E9620(void);

extern "C" uint32_t func_002E95D0(GameLeafRecord2E95D0* record)
{
    const uint8_t alignment = func_002E7E80();
    record->allocation_08 = func_00131F70(0u, record->value_04, alignment, 0x40u);
    func_0013F5A0(reinterpret_cast<const void*>(&func_002E9620));
    return 1u;
}
