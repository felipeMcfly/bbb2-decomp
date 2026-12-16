#include "ee_integer_types.hpp"

extern "C" void func_00149D70(void);
extern "C" void func_0027DB90(void*);
extern "C" void func_0027C1F0(void*);

extern "C" void func_001F08E0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_00149D70();
    func_0027DB90(bytes + 0xE0);
    func_0027DB90(bytes + 0x160);
    func_0027C1F0(bytes + 0x1E0);
}
