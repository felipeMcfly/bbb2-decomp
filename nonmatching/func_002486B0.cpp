#include "game_task_layouts.hpp"

extern "C" void* func_00137D70(uint32_t resource_id);
#ifdef _WIN64
extern "C" void bleach_pc_setup_model(float, void*, void*, uint32_t);
extern "C" void func_0013F5A0(ee_address_t callback);
extern "C" void func_0013F590(ee_address_t callback);
extern "C" void func_0013F570(ee_address_t callback);
#else
extern "C" void func_00149DF0(void* object, void* resource,
                               float scale, int32_t flags);

typedef void (*GameLeafCallback)(void);
extern "C" void func_0013F5A0(GameLeafCallback callback);
extern "C" void func_0013F590(GameLeafCallback callback);
extern "C" void func_0013F570(GameLeafCallback callback);

extern "C" void func_00248590(void);
extern "C" void func_00248530(void);
extern "C" void func_00248520(void);
#endif
extern "C" void func_00248EC0(int8_t mode, void* object);
extern "C" volatile uint8_t global_00340968;

extern "C" int32_t func_002486B0(GameTaskPayload248730* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    void* const resource = func_00137D70(object->value_14);

#ifdef _WIN64
    bleach_pc_setup_model(6.0f, object, resource, 0);
#else
    func_00149DF0(object, resource, 6.0f, 0);
#endif
    global_00340968 = 0;
    bytes[0x18] = 0;
#ifdef _WIN64
    const auto model = *reinterpret_cast<const ee_address_t*>(bytes + 4);
    func_00248EC0(static_cast<int8_t>(bytes[0x18]), reinterpret_cast<void*>(static_cast<uintptr_t>(model)));
    func_0013F5A0(0x00248590u);
    func_0013F590(0x00248530u);
    func_0013F570(0x00248520u);
#else
    func_00248EC0(static_cast<int8_t>(bytes[0x18]), bytes + 4);
    func_0013F5A0(func_00248590);
    func_0013F590(func_00248530);
    func_0013F570(func_00248520);
#endif
    return 1;
}
