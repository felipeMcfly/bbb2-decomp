#include "ee_integer_types.hpp"
extern "C" void func_002F96C0();
extern "C" void func_00149D70(void*);
extern "C" void func_002FA710(unsigned char* object)
{
    int32_t i;
    func_002F96C0();
    func_00149D70(object + 0x4C);
    for (i = 0; i < 5; ++i) { func_00149D70(object + 0x60); object += 0x14; }
}
