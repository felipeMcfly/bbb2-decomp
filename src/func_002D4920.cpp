#include "ee_vu0_types.hpp"

extern "C" void* func_00137D70(uint32_t);
#ifdef _WIN64
extern "C" void bleach_pc_setup_model(float, void*, void*, uint32_t);
#else
extern "C" void func_00149DF0(void*, void*, float, uint32_t);
#endif
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F570(const char*);
extern "C" const char global_002D48C0[];
extern "C" const char global_002D48A0[];

extern "C" uint32_t func_002D4920(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    void* const resource = func_00137D70(
        *reinterpret_cast<uint32_t*>(bytes + 0x14));
#ifdef _WIN64
    bleach_pc_setup_model(6.0f, object, resource, 0u);
#else
    func_00149DF0(object, resource, 6.0f, 0u);
#endif
    uint32_t* const nested = reinterpret_cast<uint32_t*>(
        *reinterpret_cast<uint32_t*>(bytes + 0x0C));
    reinterpret_cast<uint8_t*>(nested)[7] = 2u;
    func_0013F5A0(global_002D48C0);
    func_0013F570(global_002D48A0);
    return 1u;
}
