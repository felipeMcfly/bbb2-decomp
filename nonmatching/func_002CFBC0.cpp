#include "game_leaf_layouts_2d.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*,
                               const sceVu0FVECTOR*);

extern "C" void func_002CFBC0(const sceVu0FVECTOR* vector_00,
                               const sceVu0FVECTOR* vector_source,
                               uint32_t value_30, uint32_t value_34,
                               uint32_t value_38, uint32_t value_3C)
{
    GameLeafTaskPayload2CF* payload =
        static_cast<GameLeafTaskPayload2CF*>(
            func_0013F9F0(0x002CFA70, 0x250, 0x240, 0x309, 2, 6));
    if (payload != 0) {
        for (uint32_t i = 0; i < 4; ++i) {
            payload->vector_00[i] = (*vector_00)[i];
        }
        func_00123FF0(-1.0f, &payload->vector_20, vector_source);
        payload->values_30[0] = value_30;
        payload->values_30[1] = value_34;
        payload->values_30[2] = value_38;
        payload->values_30[3] = value_3C;
    }
}
