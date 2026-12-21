#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void func_002B8DF0(void*);
extern "C" void func_002B8E20(void*);
extern "C" void func_0027DB90(void*);
extern "C" void func_0027C1F0(void*);

extern "C" void func_002BCBF0(uint8_t* object)
{
    void* const context = func_0013F470();
    if ((object[0x2B5] & 0x80) != 0)
        func_002B8DF0(context);
    func_002B8E20(func_0013F470());
    func_0027DB90(object + 0x50);
    func_0027C1F0(object + 0xD0);
}
