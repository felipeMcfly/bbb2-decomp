#include "ee_integer_types.hpp"
#include "game_leaf_record_257b.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t name, uint32_t size, uint32_t type,
                                  uint32_t subtype, uint32_t alignment, uint32_t count);

extern "C" void func_00257A30(uint16_t value_90, uint16_t value_00, uint32_t value_04,
                               uint32_t value_08, uint32_t value_94)
{
    GameLeafTaskPayload257AD0* payload = reinterpret_cast<GameLeafTaskPayload257AD0*>(
        func_0013F9F0(0x002579A0u, 0xA0u, 0x415u, 0x30Au, 2u, 3u));
    if (payload == 0) return;
    payload->value_90 = value_90;
    payload->value_00 = value_00;
    payload->value_04 = value_04 & 0xFFFFu;
    payload->value_08 = value_08;
    payload->value_92 = 0xFFFFu;
    payload->value_94 = value_94;
}