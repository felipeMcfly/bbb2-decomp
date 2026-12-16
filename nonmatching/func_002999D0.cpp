#include "game_leaf_records_2e7.hpp"
extern "C" void func_002C7E70(void);
extern "C" uint32_t func_002999D0(GameLeafDispatchRecord2E* record)
{
    uint32_t payload = record->payload_08;
    func_002C7E70();
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(payload);
    record->payload_08 += static_cast<uint32_t>(bytes[2]) * 4u;
    return 1;
}
