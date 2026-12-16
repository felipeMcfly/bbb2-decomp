#include "ee_integer_types.hpp"

extern "C" void* func_002DBBF0(void);
extern "C" void func_002DBA00(float value, void* object);

extern "C" void func_002ECD30(void* unused0, void* unused1, const float* value)
{
    void* const object = func_002DBBF0();
    func_002DBA00(*value + 60.0f, object);
}
