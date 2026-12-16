#include "game_leaf_task_record.hpp"
extern "C" void func_0025FA90(GameLeafTaskRecord*);
extern "C" void func_002971B0(GameLeafTaskRecord*);
extern "C" void func_002BE850(uint16_t, uint32_t, int32_t, uint8_t, uint32_t);
extern "C" void func_00260BA0(GameLeafTaskRecord* object)
{
    object->value_498 = 1;
    func_0025FA90(object);
    func_002971B0(object);
    func_002BE850(object->value_00C, object->value_2E0, 0x1F,
                  object->value_013, object->value_008);
}