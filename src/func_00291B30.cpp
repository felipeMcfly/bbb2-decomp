#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(void* member);
extern "C" void func_0030E680(void* member);
extern "C" uint32_t func_00125B50(uint32_t value);

extern "C" void func_00291B30(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DB90(bytes + 0x50);
    func_0030E680(bytes + 0xD4);
    *reinterpret_cast<uint32_t*>(bytes + 0x14C) =
        func_00125B50(*reinterpret_cast<uint32_t*>(bytes + 0x14C));
}
