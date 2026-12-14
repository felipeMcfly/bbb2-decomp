#include "ee_leaf_types.hpp"
extern "C" void func_00234B90(const uint32_t* value)
{
    GameContextWide* context = BLEACH_GAME_CONTEXT_00340904_RAW;
    if (context != 0 && context->queued_vector_count_630 < 0x40) {
        uint32_t index = context->queued_vector_count_630;
        uint32_t* destination = context->queued_vectors_230[index].words;
        destination[0] = value[0];
        destination[1] = value[1];
        destination[2] = value[2];
        destination[3] = value[3];
        context->queued_vector_count_630++;
    }
}
