#include "ee_integer_types.hpp"

struct GameLeafColorRecord2DDB00
{
    uint32_t value_00;
    float value_04;
    uint32_t value_08;
    uint32_t value_0C;
    uint8_t values_10[8];
    uint32_t value_18;
};

extern "C" volatile int16_t global_003409F0[4];
extern "C" volatile GameLeafColorRecord2DDB00 global_00333A40;
extern "C" const GameLeafColorRecord2DDB00 global_00333A60[];

extern "C" void func_002DDB00(void)
{
    int32_t index = 3;
    global_003409F0[0] = -1;
    global_003409F0[1] = -1;
    global_003409F0[2] = -1;
    global_003409F0[3] = -1;

    do {
        if (global_003409F0[index] != -1) {
            const int32_t selected = global_003409F0[index];
            const GameLeafColorRecord2DDB00* source = &global_00333A60[selected];
            global_00333A40.value_00 = source->value_00;
            global_00333A40.value_04 = source->value_04;
            global_00333A40.value_08 = source->value_08;
            global_00333A40.value_0C = source->value_0C;
            for (int32_t byte_index = 0; byte_index < 8; ++byte_index) {
                global_00333A40.values_10[byte_index] = source->values_10[byte_index];
            }
            global_00333A40.value_18 = source->value_18;
            global_003409F0[0] = -1;
            global_003409F0[1] = -1;
            global_003409F0[2] = -1;
            global_003409F0[3] = -1;
            return;
        }
        --index;
    } while (index >= 0);

    global_00333A40.value_08 &= ~uint32_t(1);
}
