// Provisional reconstruction from work/current_wave_slice.tsv; the exported
// extent includes the return delay slot and is not independently validated.
#include "ee_leaf_types.hpp"

extern "C" uint32_t* func_002DBD30(const void* object, uint32_t key);
extern "C" uint8_t* func_002DBD10(uint8_t* object);

extern "C" void func_002F8B40(uint32_t unused, const void* object, uint8_t* output)
{
    uint32_t* node = func_002DBD30(object, 0u);
    if (node == 0)
    {
        output[8] = 0;
    }
    else
    {
        uint8_t* value = func_002DBD10(reinterpret_cast<uint8_t*>(node));
        output[8] = value[4];
    }

    *reinterpret_cast<uint32_t*>(output + 4) = 0u;
    *reinterpret_cast<uint32_t*>(output) = 0u;
    output[9] = 2;
}