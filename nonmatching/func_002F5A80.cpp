#include "ee_integer_types.hpp"

extern "C" void* func_002DBD30(const void* path, uint32_t mode);
extern "C" uint32_t* func_002DBD10(void* file);
extern "C" uint32_t func_00137D70(uint32_t resource);
extern "C" uint32_t func_0030A940(uint32_t object, uint32_t mode,
                                   uint32_t limit);
extern "C" uint32_t global_00338BB0[4];

extern "C" void func_002F5A80(uint32_t unused, const void* path,
                               uint32_t* output)
{
    output[1] = 0;
    void* file = func_002DBD30(path, 0);
    if (file == 0)
        return;

    uint32_t index = *func_002DBD10(file);
    if (index >= 4)
    {
        output[1] = 0;
        return;
    }

    output[1] = func_00137D70(global_00338BB0[index]);
    if (output[1] != 0)
        output[0] = func_0030A940(output[1], 0, 0x3F);
}
