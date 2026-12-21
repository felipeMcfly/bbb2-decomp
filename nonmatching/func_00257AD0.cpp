#include "game_leaf_record_257b.hpp"

extern "C" uint32_t func_002579A0(uint8_t* record);
extern "C" void* func_0013F9F0(uint32_t (*callback)(uint8_t*), uint32_t size,
                                uint32_t type, uint32_t id, uint32_t flags,
                                uint32_t group);

extern "C" void func_00257AD0(uint16_t param_1, uint16_t param_2,
                               uint32_t param_3, uint32_t param_4,
                               uint16_t param_5)
{
    GameLeafTaskPayload257AD0* const payload =
        static_cast<GameLeafTaskPayload257AD0*>(
            func_0013F9F0(func_002579A0, 0xA0u, 0x415u, 0x30Au, 2u, 3u));

    if (payload != 0)
    {
        payload->value_90 = param_1;
        payload->value_00 = param_2;
        payload->value_04 = param_3 & 0xFFFFu;
        payload->value_08 = param_4;
        payload->value_92 = param_5;
        payload->value_94 = 0;
    }
}
