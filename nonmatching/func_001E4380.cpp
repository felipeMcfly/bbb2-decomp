#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void* func_0027C1A0(void*);
extern "C" void* func_0027DC60(void*, void*);
extern "C" void* func_00149BF0(uint32_t, int32_t, int32_t);
extern "C" void func_0013F530(void);
extern "C" void* func_002CB350(uint32_t);
extern "C" uint32_t func_002915F0(float, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001484E0(float, float, float, float, uint32_t);

extern "C" uint32_t func_001E4380(GameLeafObject1E4380* object)
{
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0x90) != 0) {
        func_0013F530();
        return 0;
    }

    if (object->state_268 == 0) {
        uint32_t* copied = static_cast<uint32_t*>(
            func_00149BF0(object->owner_00 + 0x28C, 0, 0));
        uint32_t* destination = reinterpret_cast<uint32_t*>(&object->work_220);
        for (int i = 0; i < 16; ++i) {
            destination[i] = copied[i];
        }
    }

    if (func_0027DC60(reinterpret_cast<uint8_t*>(object) + 0x10,
                      &object->work_220) != 0) {
        func_0013F530();
        return 0;
    }

    if (object->state_268 == 0) {
        if (object->flag_A8 != 0 &&
            ((object->flags_107 & 1) != 0 || (object->flags_107 & 0x40) != 0)) {
            void* result = func_002CB350(*reinterpret_cast<uint32_t*>(
                reinterpret_cast<uint8_t*>(object) + 0x108));
            if (result != 0) {
                *reinterpret_cast<uint32_t*>(object->resource_08) =
                    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(result) + 8);
                object->state_268 = 1;
            }
        }
    } else {
        object->timer_26C -= 0.1f;
        if (object->timer_26C < 0.0f) {
            object->timer_26C = 0.0f;
        }
        func_001484E0(1.0f, 1.0f, 1.0f, object->timer_26C,
                     object->helper_argument_14);
    }

    float* motion = reinterpret_cast<float*>(object->motion_0B8);
    motion[8] += 0.8f;
    if (motion[8] >= 18.0f) {
        motion[8] = 18.0f;
    }
    motion[1] = -motion[8];
    object->render_264 = func_002915F0(70.0f, 0x387,
                                       object->owner_00 + 0xF0,
                                       object->render_264, 0x80);
    return 0;
}
