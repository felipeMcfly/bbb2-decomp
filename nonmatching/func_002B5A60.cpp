#include "game_leaf_task_record.hpp"

extern "C" void func_0025FA90(GameLeafTaskRecord* object);
extern "C" void* func_0016F170(uint32_t bytes, int32_t clear);
extern "C" void func_00297140(void* first, void* second, int32_t mode);
extern "C" void func_002C04B0(uint32_t id, uint32_t arg1, uint32_t arg2, uint32_t arg3,
                               uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7,
                               uint64_t arg8, uint64_t arg9);

extern "C" void func_002B5A60(GameLeafTaskRecord* object)
{
    object->value_498 = 1;
    func_0025FA90(object);

    void* first = func_0016F170(0x2600, 0);
    void* second = func_0016F170(0x2600, 1);
    func_00297140(first, second, 0x0D);

    func_002C04B0(object->value_00C, 5, 6, 7, 0x0B,
                  object->value_2E0, 0x1F, 0x20,
                  static_cast<uint64_t>(object->value_013),
                  static_cast<uint64_t>(object->value_008));
}
