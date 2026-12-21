#include "game_leaf_task_record.hpp"

extern "C" void func_0025FF30(uint32_t);
extern "C" void func_001484A0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00148480(uint32_t, uint32_t, uint32_t);
extern "C" float func_002CC4F0(void);
extern "C" void func_00148500(uint32_t, float, float);

extern "C" void func_0025FD60(GameLeafTaskRecord* self)
{
    const uint32_t object = static_cast<uint32_t>(self->value_290);
    func_0025FF30(object);
    func_001484A0(object, 0, 1); func_00148480(object, 0, 1);
    func_001484A0(object, 1, 1); func_00148480(object, 1, 1);
    func_001484A0(object, 2, 0); func_00148480(object, 2, 0);
    func_001484A0(object, 3, 0); func_00148480(object, 3, 0);
    func_001484A0(object, 4, 0); func_00148480(object, 4, 0);
    func_001484A0(object, 5, 1); func_00148480(object, 5, 1);
    func_001484A0(object, 6, 1); func_00148480(object, 6, 1);
    func_001484A0(object, 0xD, 1); func_00148480(object, 0xD, 1);
    func_001484A0(object, 0xE, 0); func_00148480(object, 0xE, 0);
    func_001484A0(object, 0xF, 0); func_00148480(object, 0xF, 0);
    func_001484A0(object, 0x10, 2);
    func_00148480(object, 0x11, 2);
    func_001484A0(object, 0x11, 2);
    func_00148480(object, 0x13, 2);
    func_00148500(object, func_002CC4F0(), 1.0f);
}
