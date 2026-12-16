#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" uint8_t func_002BAD70(const uint8_t* object);
extern "C" void func_0030E140(void* object);

extern "C" uint32_t func_002BB070(void* object)
{
    void* const context = func_0013F470();
    if (func_002BAD70(static_cast<const uint8_t*>(context)) == 0)
    {
        uint8_t* const bytes = static_cast<uint8_t*>(object);
        void* const resource = *reinterpret_cast<void**>(bytes + 0x38);
        func_0030E140(static_cast<uint8_t*>(resource) + 0x14);
    }
    return 0;
}
