// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_integer_types.hpp"

extern "C" uint32_t func_00125B50(uint32_t value);
extern "C" void func_00149D70(void* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_00206780(uint8_t* object)
{
    *reinterpret_cast<uint32_t*>(object + 0xA0) =
        func_00125B50(*reinterpret_cast<uint32_t*>(object + 0xA0));
    func_00149D70(object);
    func_0027C1F0(object + 0xC0);
}
