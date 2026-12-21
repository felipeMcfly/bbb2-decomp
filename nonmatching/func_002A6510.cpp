// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002A6510-0x002A656B; not independently validated.
#include "ee_integer_types.hpp"

extern "C" void func_0027DB30(void* destination, const void* source);
extern "C" void func_0030E140(void* object);

extern "C" uint32_t func_002A6510(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DB30(bytes + 0x70, bytes + 0x40);
    func_0027DB30(bytes + 0xF0, bytes + 0x40);
    if (bytes[0x2F4] == 0)
        func_0030E140(bytes + 0x184);
    return 0;
}
