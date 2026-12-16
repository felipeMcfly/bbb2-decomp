#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void func_00279820(uint8_t* object);
extern "C" void func_0027DB90(void* object);

extern "C" void func_002AA990(void* object)
{
    void* const context = func_0013F470();
    func_00279820(static_cast<uint8_t*>(context));
    func_0027DB90(object);
}
