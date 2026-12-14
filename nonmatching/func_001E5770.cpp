#include "ee_integer_types.hpp"

extern "C" void func_0026AA70(uint32_t);
extern "C" void func_001E5E40(uint32_t, uint32_t);

extern "C" void func_001E5770(uint32_t object)
{
    *reinterpret_cast<uint32_t*>(object + 0x498) = 1;
    func_0026AA70(object + 0x630);
    func_001E5E40(object, object + 0xA70);
}
