#include "ee_integer_types.hpp"
extern "C" uint32_t func_00137D70(void);
extern "C" void func_00149DF0(float value, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" int32_t func_00302CB0(uint32_t unknown, uint32_t object)
{
    uint32_t resource = func_00137D70();
    func_00149DF0(6.0f, object, resource, 0);
    return 0;
}
