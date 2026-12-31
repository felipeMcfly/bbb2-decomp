// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0027DB30-0x0027DB8B; not independently validated.
#include "ee_integer_types.hpp"

extern "C" void func_00124C38(void*);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" void func_001459B0(uint32_t, const void*);

struct GameLeafObject27DB30
{
    uint32_t unknown_00;
    uint32_t resource_04;
    uint8_t unknown_08_1F[0x18];
};

extern "C" void func_0027DB30(GameLeafObject27DB30* object, const void* source)
{
    uint8_t temporary[16];
    func_00124C38(reinterpret_cast<uint8_t*>(object) + 0x20);
    if (object->resource_04 != 0)
    {
        func_00123EF0(temporary, source,
                      reinterpret_cast<const void*>(static_cast<uintptr_t>(object->resource_04) + 0x40u));
        func_001459B0(object->resource_04, temporary);
    }
}
