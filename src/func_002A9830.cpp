#include "ee_vu0_types.hpp"

extern "C" void func_0027C1F0(void*);

extern "C" void func_002A9830(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027C1F0(bytes + 0x60);
    func_0027C1F0(bytes + 0x1E0);
}
