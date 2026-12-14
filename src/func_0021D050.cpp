#include "ee_integer_types.hpp"

extern "C" void func_0030A270(uint32_t handle);
extern "C" void func_0021D0A0(void* first, uint32_t* second);
extern "C" void func_001265F0(uint32_t group, uint32_t value,
                              void (*callback)(void*, uint32_t*), void* object);

extern "C" void func_0021D050(void* object, uint32_t value)
{
    func_0030A270(*static_cast<uint32_t*>(object));
    func_001265F0(0, value, func_0021D0A0, object);
}
