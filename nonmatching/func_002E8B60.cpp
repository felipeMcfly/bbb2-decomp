#include "game_leaf_records_2e7.hpp"

extern "C" void* func_0013F9F0(const void* descriptor, uint32_t size,
                                 uint32_t arg2, uint32_t arg3,
                                 uint32_t arg4, uint32_t arg5);
extern "C" void func_002E7E90(void* object, uint32_t value,
                               uint32_t mode);

extern "C" unsigned char global_002E8C00[];

extern "C" GameLeafRecord2E8B60* func_002E8B60(void)
{
    GameLeafRecord2E8B60* object =
        static_cast<GameLeafRecord2E8B60*>(
            func_0013F9F0(global_002E8C00, 0x1C, 0, 0, 0, 0));
    if (object == 0)
        return 0;

    func_002E7E90(object, 0x80, 0);
    object->flags_18 &= 0xFE;
    object->left_10 = -0x140;
    object->top_12 = -0xE0;
    object->right_14 = 0x280;
    object->bottom_16 = 0x1C0;
    return object;
}
