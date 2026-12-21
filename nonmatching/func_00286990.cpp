#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" void func_00286060(GameLeafObject286990* object, uint32_t field,
                               uint32_t* value_out, uint32_t* resource_out);
extern "C" int32_t func_00285D40(void);
extern "C" void func_00285D50(void* buffer, uint32_t resource);
extern "C" void func_00285D30(void* buffer, const void* name);
extern "C" void func_00285D20(void* buffer, const void* callback);
extern "C" void func_00285BE0(void* buffer, GameLeafObject286990* object);
extern "C" void func_00135CE0(const void* message, int32_t requested,
                                int32_t available);
extern "C" const char global_003300B0[];
extern "C" const char global_00286B20[];
extern "C" const char global_0033EB50[];

extern "C" uint8_t func_00286990(GameLeafObject286990* object,
                                  uint32_t requested)
{
    uint32_t current = requested;
    uint32_t resource = 0;
    func_00286060(object, requested, &current, &resource);

    const int32_t available = resource == 0 ? 0 : func_00285D40();
    object->result_974 = 0;
    if (static_cast<int32_t>(current) >= available)
    {
        func_00135CE0(global_0033EB50, static_cast<int32_t>(current), available);
    }
    else
    {
        uint8_t buffer[0x3C];
        func_00285D50(buffer, resource);
        func_00285D30(buffer, global_003300B0);
        func_00285D20(buffer, global_00286B20);
        func_00285BE0(buffer, object);
    }
    return object->result_974;
}
