#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int16_t global_00340940;

extern "C" void func_00247DB0(void* output)
{
    const int16_t mode = global_00340940;
    if (mode == 0xD)
        func_00124C48(-10.0f, 0.0f, 40.0f, output);
    else if (mode == 0xF)
        func_00124C48(0.0f, 0.0f, -30.0f, output);
    else if (mode == 0xC)
        func_00124C48(0.0f, 0.0f, 15.0f, output);
    else if (mode == 0xA)
        func_00124C48(-20.0f, 0.0f, 0.0f, output);
    else if (mode == 8)
        func_00124C48(0.0f, 0.0f, 50.0f, output);
    else if (mode == 7)
        func_00124C48(70.0f, 0.0f, 0.0f, output);
    else if (mode == 6)
        func_00124C48(-50.0f, 0.0f, 0.0f, output);
    else if (mode == 5)
        func_00124C48(-15.0f, 0.0f, -70.0f, output);
    else if (mode == 0)
        func_00124C48(0.0f, 0.0f, 9.0f, output);
    else
        func_00124C48(0.0f, 0.0f, 0.0f, output);
}
