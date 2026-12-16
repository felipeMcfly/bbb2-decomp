#include "game_leaf_records_2e7.hpp"

extern "C" void func_001326E0(void);

extern "C" uint32_t func_002E19C0(GameLeafDispatchRecord2E* record)
{
    const uint8_t* const stream = reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(record->payload_08));
    func_001326E0();
    record->payload_08 += static_cast<uint32_t>(stream[2]) * 4u;
    return 1u;
}
