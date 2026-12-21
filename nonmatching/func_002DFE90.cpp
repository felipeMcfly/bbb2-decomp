#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" {
void func_001484A0(uint32_t, uint32_t, uint32_t);
void func_00148480(uint32_t, uint32_t, uint32_t);

void func_002DFE90(GameLeafOwner2DFE90* param_1, int32_t param_2)
{
    if (param_2 == 1) {
        func_001484A0(param_1->nested_00->value_04, 8, 0);
        func_00148480(param_1->nested_00->value_04, 8, 0);
        func_001484A0(param_1->nested_00->value_04, 9, 0xFF);
        func_00148480(param_1->nested_00->value_04, 9, 0xFF);
    } else if (param_2 == 0) {
        func_001484A0(param_1->nested_00->value_04, 8, 0xFF);
        func_00148480(param_1->nested_00->value_04, 8, 0xFF);
        func_001484A0(param_1->nested_00->value_04, 9, 0);
        func_00148480(param_1->nested_00->value_04, 9, 0);
    }
}
}
