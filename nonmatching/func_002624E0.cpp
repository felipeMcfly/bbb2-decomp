#include "game_leaf_wave_slice_drafts.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* output, float x, float y, float z);
#endif
extern "C" void func_0025C050(void* object, sceVu0FMATRIX* transform,
                                const sceVu0FVECTOR* offset, uint32_t flags);
extern "C" sceVu0FMATRIX* func_0012E230(int64_t index);
extern "C" void func_00124C38(sceVu0FMATRIX* destination,
                                const sceVu0FMATRIX* source);
extern "C" void* func_0016F170(uint32_t pool, uint32_t size);
extern "C" void func_0027EC40(void* first, void* second, uint32_t flags,
                               const sceVu0FMATRIX* transform, uint32_t fifth,
                               uint32_t sixth);
extern "C" int32_t func_002600F0(void* object, uint32_t event);

extern "C" int32_t func_002624E0(GameLeafObject2624E0* object)
{
    sceVu0FVECTOR offset;
    sceVu0FMATRIX transform;

    if (object->state_27E != 1) {
        if (object->state_27E != 0) {
            return 0;
        }

        func_00124C48(&offset, 0.0f, -30.0f, 0.0f);
        func_0025C050(object, &object->transform_F0, &offset, 0);
        sceVu0FMATRIX* const base_transform = func_0012E230(-1);
        for (uint32_t row = 0; row < 4; ++row) {
            for (uint32_t column = 0; column < 4; ++column) {
                transform[row][column] = (*base_transform)[row][column];
            }
        }
        func_00124C38(&transform, &object->transform_F0);
        transform[3][1] -= 10.0f;

        void* const first = func_0016F170(0x2400, 8);
        void* const second = func_0016F170(0x2400, 1);
        func_0027EC40(first, second, 0, &transform, 0, 0);

        object->counter_A48 = 6;
        object->state_27E = static_cast<int8_t>(object->state_27E + 1);
    }

    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0xFEu) | 0x01u);
    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0xF7u) | 0x08u);

    const int32_t previous_counter = object->counter_A48;
    object->counter_A48 = previous_counter - 1;
    if (previous_counter != 0) {
        return 0;
    }

    return func_002600F0(object, 0x200E);
}