#include "ee_integer_types.hpp"

extern "C" void func_00145E50(void* source, float* result);

extern "C" float func_0025B9F0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    float result[2];
    func_00145E50(*reinterpret_cast<void**>(bytes + 0x290), result);
    return -result[1];
}
