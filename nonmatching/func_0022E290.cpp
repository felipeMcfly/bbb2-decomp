#include "ee_integer_types.hpp"

extern "C" uint32_t* func_0013F9F0(const void* source, uint32_t size,
                                    uint32_t type, uint32_t flags,
                                    uint32_t alignment, uint32_t pool);

struct GameLeafObject22E290
{
    uint32_t words_00_4F[0x14];
    uint32_t value_50;
    uint32_t value_54;
};

extern "C" void func_0022E290(const uint32_t* source, uint32_t value_50,
                               uint32_t value_54)
{
    uint32_t* const allocation = func_0013F9F0(
        reinterpret_cast<const void*>(0x0022E1D0u), 0x270u, 0x220u,
        0x204u, 0x1000u, 0u);

    if (allocation != 0)
    {
        GameLeafObject22E290* const object =
            reinterpret_cast<GameLeafObject22E290*>(allocation);
        uint32_t i;
        for (i = 0; i < 8u; ++i)
        {
            object->words_00_4F[i * 2u] = source[i * 2u];
            object->words_00_4F[i * 2u + 1u] = source[i * 2u + 1u];
        }
        object->value_50 = value_50;
        object->value_54 = value_54;
    }
}
