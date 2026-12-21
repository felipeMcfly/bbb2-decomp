#include "game_task_layouts.hpp"

extern "C" void* func_00137D70(uint32_t resource_id);
extern "C" void func_00149DF0(void* object, void* resource,
                               float scale, int32_t flags);
extern "C" void func_00248EC0(int8_t mode, void* object);

typedef void (*GameLeafCallback)(void);
extern "C" void func_0013F5A0(GameLeafCallback callback);
extern "C" void func_0013F590(GameLeafCallback callback);
extern "C" void func_0013F570(GameLeafCallback callback);

extern "C" void func_00248590(void);
extern "C" void func_00248530(void);
extern "C" void func_00248520(void);
extern "C" volatile uint8_t global_00340968;

extern "C" int32_t func_002486B0(GameTaskPayload248730* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    void* const resource = func_00137D70(object->value_14);

    func_00149DF0(object, resource, 6.0f, 0);
    global_00340968 = 0;
    bytes[0x18] = 0;
    func_00248EC0(static_cast<int8_t>(bytes[0x18]), bytes + 4);
    func_0013F5A0(func_00248590);
    func_0013F590(func_00248530);
    func_0013F570(func_00248520);
    return 1;
}