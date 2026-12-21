#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" float* func_0012DC50(int32_t value);
extern "C" float* func_001C0E40(void);

extern "C" void func_002EC840(uint64_t unused_0, uint64_t unused_1,
                               const GameLeafInput2EC840* input)
{
    float* destination = func_0012DC50(-1);
    switch (input->selector_10) {
    case 0:
        destination[0] = input->vector_00[0];
        destination[1] = input->vector_00[1];
        destination[2] = input->vector_00[2];
        destination[3] = input->vector_00[3];
        break;
    case 1:
        destination[4] = input->vector_00[0];
        destination[5] = input->vector_00[1];
        destination[6] = input->vector_00[2];
        destination[7] = input->vector_00[3];
        break;
    case 2:
        destination[8] = input->vector_00[0];
        destination[9] = input->vector_00[1];
        destination[10] = input->vector_00[2];
        destination[11] = input->vector_00[3];
        break;
    case 3:
        destination = func_001C0E40();
        destination[0] = input->vector_00[0];
        destination[1] = input->vector_00[1];
        destination[2] = input->vector_00[2];
        destination[3] = 1.0f;
        break;
    default:
        break;
    }
}