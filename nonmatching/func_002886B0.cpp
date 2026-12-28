#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_slice_followup.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, float*);
#endif

extern "C" int32_t func_002886B0(uint8_t* controller,
                                  GameLeafContext2892D0* context)
{
    int16_t counter = context->counter_940;
    context->counter_940 = static_cast<int16_t>(counter - 1);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(context);
    uint32_t* controller_words = reinterpret_cast<uint32_t*>(controller);
    uint8_t state = static_cast<uint8_t>(bytes[0x8EF] >> 6);

    if (counter > 0)
    {
        if (state == 2)
        {
            if (*reinterpret_cast<float*>(bytes + 0xF4) <
                    *reinterpret_cast<float*>(bytes + 0xA04) &&
                (bytes[0x48C] & 0x80u) != 0)
            {
                func_00124C48(1.0f, 0.0f, 0.0f,
                             reinterpret_cast<float*>(bytes + 0x870));
                return 0;
            }
        }
        else if (state == 1)
        {
            if (*reinterpret_cast<float*>(bytes + 0xA04) <
                *reinterpret_cast<float*>(bytes + 0xF4))
            {
                func_00124C48(1.0f, 0.0f, 0.0f,
                             reinterpret_cast<float*>(bytes + 0x870));
                return 0;
            }
        }
    }

    bytes[0x8EF] = static_cast<uint8_t>(bytes[0x8EF] & 0x3Fu);
    func_00124C48(0.0f, 0.0f, 0.0f,
                 reinterpret_cast<float*>(bytes + 0x870));
    uint8_t* records = reinterpret_cast<uint8_t*>(controller_words[2]);
    controller_words[2] += static_cast<uint32_t>(records[2]) * 4u;
    return 1;
}
