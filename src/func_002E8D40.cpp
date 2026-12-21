#include "ee_integer_types.hpp"

extern "C" void func_0013F530(void);
extern "C" void func_002E7ED0(void* object);
extern "C" void func_002E8070(void* object);

extern "C" int32_t func_002E8D40(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    if ((bytes[0x18] & 1u) != 0)
    {
        func_0013F530();
    }
    func_002E7ED0(object);
    func_002E8070(bytes + 0x04);
    return 0;
}
