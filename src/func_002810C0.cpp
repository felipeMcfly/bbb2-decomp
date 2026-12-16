#include "ee_vu0_types.hpp"

extern "C" void func_0030E680(void*);
extern "C" void func_0026D940(uint32_t);

extern "C" void func_002810C0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    func_0030E680(bytes + 0x1C);
    func_0026D940(*reinterpret_cast<uint32_t*>(bytes + 0x10));
}
