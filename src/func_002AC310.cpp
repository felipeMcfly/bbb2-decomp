#include "ee_integer_types.hpp"

extern "C" void func_00247950(void);
extern "C" void func_00149D70(void* object);

extern "C" void func_002AC310(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    func_00247950();
    func_00149D70(object);
    func_00149D70(bytes + 0x14);
}
