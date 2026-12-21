#include "ee_vu0_types.hpp"

extern "C" int32_t func_0028FBA0(void*, sceVu0FVECTOR**);
extern "C" int32_t func_0027BD00(void*, void**);

struct GameLeafFallback28A560
{
    uint8_t unknown_000_147[0x148];
    sceVu0FVECTOR* vector_148;
};

struct GameLeafOwner28A560
{
    uint8_t unknown_000_51F[0x520];
};

extern "C" int32_t func_0028A560(GameLeafOwner28A560* owner, sceVu0FVECTOR* output)
{
    sceVu0FVECTOR* vector = 0;
    int32_t found = func_0028FBA0(owner, &vector);
    if (found != 0)
    {
        if (vector != 0)
        {
            for (uint32_t i = 0; i < 4; ++i)
                (*output)[i] = (*vector)[i];
        }
        return 1;
    }

    void* fallback = 0;
    if (func_0027BD00(reinterpret_cast<uint8_t*>(owner) + 0x520, &fallback) >= 0)
    {
        GameLeafFallback28A560* result = static_cast<GameLeafFallback28A560*>(fallback);
        for (uint32_t i = 0; i < 4; ++i)
            (*output)[i] = (*result->vector_148)[i];
        return 1;
    }
    return 0;
}
