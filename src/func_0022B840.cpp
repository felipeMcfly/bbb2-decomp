#include "ee_integer_types.hpp"

extern "C" void func_0013EEC0(uint32_t, uint32_t);
extern "C" void func_0022BFC0(void);
extern "C" void func_00151770(uint32_t);
extern "C" void func_0013EEB0(const void*);
extern "C" void func_0022B260(void);

extern "C" uint32_t func_0022B840(void)
{
    func_0013EEC0(0x8000u, 0);
    func_0022BFC0();
    func_00151770(1);
    func_0013EEB0(reinterpret_cast<const void*>(&func_0022B260));
    return 1;
}
