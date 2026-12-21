#include "game_task_layouts.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0028F460();
extern "C" uint64_t func_0028FF90(void* object, uint32_t mode);
extern "C" bool func_00286A60(void* object, uint32_t parameter);
extern "C" bool func_00286A50(void* object);

extern "C" uint64_t func_0028DC90(GameLeafObject288CE0* object)
{
    if (func_0028F460() != 0)
    {
        object->flag_8B0 = 0;
        object->resource_8B4 = object->value_97C;
        return func_0028FF90(object, 5);
    }

    if (object->state_935 != 1)
    {
        if (object->state_935 != 0)
            return 0;
        object->value_9AA = 0xFFFF;
        if (func_00286A60(object, object->value_974) == 0)
            return func_0028FF90(object, 0);
        object->flags_8EC &= 0xFC;
        *reinterpret_cast<uint32_t*>(&object->flags_8EC) = 0;
        object->state_935 = static_cast<int8_t>(object->state_935 + 1);
    }

    if (func_00286A50(object) == 0)
        return 0;
    return func_0028FF90(object, 0);
}
