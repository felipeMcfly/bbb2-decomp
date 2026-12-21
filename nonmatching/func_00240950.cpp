#include "game_leaf_wave_slice_followup.hpp"
#include "game_state_globals.hpp"

extern "C" int32_t func_002CC4B0();
extern "C" int32_t func_002CA790(uint32_t index);
extern "C" int32_t func_0026C900(uint16_t key, uint32_t mask, uint8_t value);

extern "C" void func_00240950(GameLeafInputQueue245C20* queue, int32_t index)
{
    if (func_002CC4B0() == 0)
        return;

    uint32_t mask = 0;
    if (global_003402E0 == 4) {
        mask = 1;
    } else {
        const int16_t selector = queue->second_values_158[index];
        if (selector < 0) {
            for (uint32_t i = 0; i < 4; ++i) {
                if (func_002CA790(i) != 0)
                    mask |= (1u << (i & 0x1Fu)) & 0xFFu;
            }
        } else {
            mask = (1u << (static_cast<uint32_t>(selector) & 0x1Fu)) & 0xFFu;
        }
    }

    if ((mask & 0xFFu) == 0)
        mask = 1;
    func_0026C900(queue->first_values_150[index], mask,
                  queue->byte_values_160[index]);
}
