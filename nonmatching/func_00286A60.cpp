#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_00286060(GameLeafObject286990* object, uint32_t field,
                               uint32_t* value_out, uint32_t** resource_out);
extern "C" uint32_t func_00285D40(const uint32_t* value);
extern "C" void func_00285D50(void* buffer, const uint32_t* resource);
extern "C" void func_00285D30(void* buffer, const void* name);
extern "C" void func_00285D20(void* buffer, const void* callback);
extern "C" const char global_003300B0[];
extern "C" const char global_00286B20[];

extern "C" bool func_00286A60(GameLeafObject286990* object,
                                uint32_t requested)
{
    uint32_t value = requested;
    uint32_t* resource = 0;
    object->flag_A02 = 0;

    if ((requested & 0x10u) == 0)
    {
        resource = object->resource_864;
    }
    else
    {
        func_00286060(object, requested, &value, &resource);
    }

    const uint32_t available = func_00285D40(resource);
    if (value >= available)
        return false;

    func_00285D50(object->parameter_buffer_8F4, resource);
    func_00285D30(object->parameter_buffer_8F4, global_003300B0);
    func_00285D20(object->parameter_buffer_8F4, global_00286B20);
    object->result_923 = object->value_047;
    return true;
}
