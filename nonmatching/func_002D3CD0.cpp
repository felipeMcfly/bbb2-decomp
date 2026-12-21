#include "ee_integer_types.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" void func_00123FF0(uint8_t*, float, uint8_t*);
extern "C" void func_00123F20(uint8_t*, uint8_t*, uint8_t*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_002D3CD0(uint8_t* object)
{
    uint8_t* const workspace = func_0013F470();
    func_00123FF0(object + 0x60, 10.0f, workspace + 0x110);
    func_00123F20(object + 0x60, workspace + 0xF0, object + 0x60);
    func_0013F5A0(reinterpret_cast<const void*>(0x002D39A0u));
    func_0013F570(reinterpret_cast<const void*>(0x002D3990u));
    return 1;
}
