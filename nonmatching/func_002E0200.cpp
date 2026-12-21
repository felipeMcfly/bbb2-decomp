#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t func_00145960(uint32_t);
extern "C" int32_t func_00149D00(uint32_t, uint32_t, uint32_t);
extern "C" void func_00172750(uint32_t, uint32_t);

extern "C" void func_002E0200(GameLeafDispatchRecord2E* record)
{
    if (record->kind_0E != 1u) return;

    const uint32_t object = record->object_00;
    const uint32_t key = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(object + 4u));
    const uint32_t base = func_00145960(key);
    const int32_t index = func_00149D00(record->object_00, 2u, 0u);
    const uint32_t destination = record->payload_08;
    const uint32_t source = base + static_cast<uint32_t>(index * 0x40);
    func_00172750(destination, source);
}
