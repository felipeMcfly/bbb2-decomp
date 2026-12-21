#include "game_leaf_layouts_2a.hpp"

extern "C" float global_00331230[];
extern "C" uint64_t func_0027C1A0(void* object);
extern "C" void func_0013F530();

extern "C" uint64_t func_002B14C0(GameLeafObject2AB440* self)
{
    --self->countdown_1A0;
    if (self->countdown_1A0 == 0) {
        func_0013F530();
        return 0;
    }
    if (self->progress_1A2 < 7)
        ++self->progress_1A2;

    float* value = reinterpret_cast<float*>(self->resource_48 + 0x20);
    *value = global_00331230[0] * (static_cast<float>(self->progress_1A2) / 7.0f);
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(self) + 0x20) != 0)
        func_0013F530();
    return 0;
}
