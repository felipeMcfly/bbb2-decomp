#include "ee_integer_types.hpp"

extern "C" uint32_t global_003404E4[];
extern "C" uint32_t* func_002DBD30(const void* object, uint32_t key);
extern "C" uint8_t* func_002DBD10(uint8_t* object);
extern "C" uint32_t func_002D8380(uint32_t value);

extern "C" void func_002EF330(uint32_t unused, const void* object,
                                uint32_t* output)
{
    uint32_t value = global_003404E4[0];
    uint32_t* node = func_002DBD30(object, 0u);
    if (node != 0)
    {
        uint8_t* result = func_002DBD10(reinterpret_cast<uint8_t*>(node));
        const uint32_t index = *reinterpret_cast<uint32_t*>(result);
        value = global_003404E4[index];
    }
    *output = func_002D8380(value);
}
