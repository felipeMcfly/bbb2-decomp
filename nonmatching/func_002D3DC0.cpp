#include "ee_vu0_types.hpp"

extern "C" void* func_00310340(void*, uint16_t);

struct GameLeafLookupNode2D3DC0
{
    uint8_t unknown_00_07[8];
    sceVu0FVECTOR* vector_08;
    uint32_t unknown_0C_27[7];
    int32_t key_28;
};

extern "C" uint32_t func_002D3DC0(sceVu0FVECTOR destination, int32_t key)
{
    GameLeafLookupNode2D3DC0* node = 0;
    while ((node = static_cast<GameLeafLookupNode2D3DC0*>(func_00310340(node, 2))) != 0) {
        if (node->key_28 == key) {
            const float* source = *node->vector_08;
            for (int32_t i = 0; i < 4; ++i)
                destination[i] = source[i];
            return 1;
        }
    }
    return 0;
}
