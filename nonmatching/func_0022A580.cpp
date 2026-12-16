#include "ee_vu0_types.hpp"

extern "C" void func_0022BDA0(void* value);
extern "C" void func_00155FF0(void* value);
extern "C" void func_0022BF80(void);
extern "C" void func_00151740(void);

extern "C" uint32_t func_0022A580(void* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    func_0022BDA0(bytes + 0x20);
    func_0022BDA0(bytes + 0x38);
    func_00155FF0(object);
    func_0022BF80();
    func_00151740();
    return 0;
}