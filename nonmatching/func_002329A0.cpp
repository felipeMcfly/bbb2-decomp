#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

struct GameLeafPayload2329A0
{
    uint32_t value_00;
    uint32_t value_04;
};

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t,
                                    uint32_t, uint32_t);
extern "C" const uint8_t global_00232940[];

extern "C" void func_002329A0(uint32_t first, uint32_t second)
{
    GameLeafPayload2329A0* payload = static_cast<GameLeafPayload2329A0*>(
        reinterpret_cast<void*>(func_0013F9F0(
            BLEACH_EE_SYMBOL_ADDRESS(global_00232940, 0x00232940u), 0x10, 0x240, 0x30D, 2, 0)));
    if (payload != 0) {
        payload->value_00 = first;
        payload->value_04 = second;
    }
}