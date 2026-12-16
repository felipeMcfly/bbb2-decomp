#include "ee_integer_types.hpp"

extern "C" void func_001B3140(int32_t type, int32_t value);
extern "C" void func_001B1ED0(void);
extern "C" void func_00151740(void);
extern "C" void func_00155FF0(void* context);

extern "C" void func_00202370(void* context)
{
    func_001B3140(4, 0);
    func_001B1ED0();
    func_00151740();
    func_00155FF0(context);
}
