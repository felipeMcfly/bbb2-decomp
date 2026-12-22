#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" uint32_t func_0021EC70(uint32_t);
extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_001319B0(void);

static int32_t sign_extend_bits(int32_t value, uint32_t mask, uint32_t sign)
{
    uint32_t low = static_cast<uint32_t>(value) & mask;
    if (value < 0 && low != 0) return static_cast<int32_t>(low) - static_cast<int32_t>(sign + 1);
    return static_cast<int32_t>(low);
}

extern "C" void func_0021ED70(const uint32_t* pairs, uint32_t value0, uint32_t value1,
                               uint32_t value2, uint32_t value3)
{
    GameLeafTaskPayload21ED70* task = static_cast<GameLeafTaskPayload21ED70*>(
        func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(&func_0021EC70, 0x0021EC70u), 0x330, 0x240, 0x309, 2, 6));
    if (task == 0) return;
    for (int i = 0; i < 8; ++i) {
        task->pairs_20[i * 2] = pairs[i * 2];
        task->pairs_20[i * 2 + 1] = pairs[i * 2 + 1];
    }
    task->values_E8[0] = value0;
    task->values_E8[1] = value1;
    task->values_E8[2] = value2;
    task->values_E8[3] = value3;

    int32_t first = func_001319B0();
    if (sign_extend_bits(first, 1, 1) == 0) {
        int32_t random = func_001319B0();
        task->random_x_E0 = 0x1000 - (sign_extend_bits(random, 0xFF, 0xFF) + 0x100);
        random = func_001319B0();
        task->random_y_E4 = sign_extend_bits(random, 7, 7) + 8;
    } else {
        int32_t random = func_001319B0();
        task->random_x_E0 = sign_extend_bits(random, 0xFF, 0xFF) + 0x100;
        random = func_001319B0();
        task->random_y_E4 = -(sign_extend_bits(random, 7, 7) + 8);
    }
}
