#include "ee_integer_types.hpp"
#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(uint8_t, 00340838);
extern "C" BLEACH_EE_GLOBAL(int32_t, 0034083C);
extern "C" void func_00132C60(uint32_t key);
extern "C" void func_00132CB0(uint32_t key);
extern "C" void func_00138020(uint32_t key);
extern "C" void func_00138090(uint32_t key);
extern "C" uint32_t func_00137CC0(uint32_t key);
extern "C" void func_0013F5A0(uint32_t callback);
extern "C" void func_0013F580(uint32_t callback);

extern "C" int32_t func_001499A0(uint32_t* record)
{
    uint32_t result;
    uint32_t key;
    uint32_t kind;

    if (global_00340838 != 0)
        return 0;

    key = record[0];
    kind = record[1];
    if (kind == 3)
    {
        func_00132C60(key);
        record[2] = 1;
    }
    else if (kind == 2)
    {
        func_00132CB0(key);
        record[2] = 1;
    }
    else if (kind == 1)
    {
        func_00138020(key);
        record[2] = func_00137CC0(key);
    }
    else if (kind == 0)
    {
        func_00138090(key);
        record[2] = func_00137CC0(key);
    }

    result = record[2];
    global_0034083C += static_cast<int32_t>(result);
    func_0013F5A0(0x00149910u);
    func_0013F580(0x001498E0u);
    return 0;
}
