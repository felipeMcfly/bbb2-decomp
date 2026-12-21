#include "ee_integer_types.hpp"

extern "C" void func_002DE2F0(uint32_t, uint32_t);
extern "C" uint32_t* func_002DBD30(const void*, uint32_t);
extern "C" uint8_t* func_002DBD10(uint8_t*);
extern "C" void func_002DDE50(uint32_t);

struct GameLeafRecord2F7820
{
    uint32_t unknown_00;
    uint32_t value_04;
    uint8_t value_08;
};

extern "C" void func_002F7820(uint32_t unused, const void* lookup,
                                GameLeafRecord2F7820* output)
{
    func_002DE2F0(1, 3);
    uint32_t* found = func_002DBD30(lookup, 0);
    if (found == 0)
    {
        output->value_08 = 0xFF;
    }
    else
    {
        uint8_t* value = func_002DBD10(reinterpret_cast<uint8_t*>(found));
        output->value_08 = *value;
        func_002DDE50(1);
    }
    output->value_04 = 0;
}
