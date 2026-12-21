#include "ee_integer_types.hpp"
#include "game_leaf_record_2b.hpp"

extern "C" volatile uint32_t global_003403B8;
extern "C" const float global_00331AB0;
extern "C" int32_t func_0027C1A0(void* object);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002BF1D0(GameLeafObject2B11D0* object)
{
    const int16_t countdown = static_cast<int16_t>(object->countdown_1D0 - 1u);
    object->countdown_1D0 = static_cast<uint16_t>(countdown);
    if (countdown <= 0) {
        func_0013F530();
        return 0;
    }

    if (object->progress_1D2 < global_003403B8) {
        object->progress_1D2 = static_cast<uint16_t>(object->progress_1D2 + 1u);
    }
    float* output = reinterpret_cast<float*>(object->resource_78);
    output[4] = global_00331AB0 *
                (static_cast<float>(object->progress_1D2) /
                 static_cast<float>(global_003403B8));
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0x50) != 0) {
        func_0013F530();
    }
    return 0;
}
