#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(void*);
extern "C" void func_0030E680(void*);
extern "C" uint32_t func_00125B50(uint32_t);

extern "C" void func_0027F610(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DB90(bytes + 0x70);
    func_0030E680(bytes + 0xF4);
    *reinterpret_cast<uint32_t*>(bytes + 0x16C) =
        func_00125B50(*reinterpret_cast<uint32_t*>(bytes + 0x16C));
}