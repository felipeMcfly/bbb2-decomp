#include "ee_integer_types.hpp"

extern "C" int32_t func_0026D8F0(void* object);
extern "C" void func_0026D960(void* object, int32_t enabled);

extern "C" void func_002D3740(void* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    void* field = *reinterpret_cast<void**>(bytes + 8);
    if (func_0026D8F0(field) == 0)
    {
        func_0026D960(field, 1);
    }
}
