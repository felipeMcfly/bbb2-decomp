// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0022C080-0x0022C0EF; boundary remains provisional.
#include "ee_vu0_types.hpp"

extern "C" void func_0030E140(void* object);
extern "C" void func_0030E420(void* object);
extern "C" void func_0030EAC0(void* destination, void* source,
                                uint32_t argument_2, uint32_t argument_3);

extern "C" uint64_t func_0022C080(uint8_t* object)
{
    if (*reinterpret_cast<uint32_t*>(object + 0x22C) == 1u) {
        int32_t count = *reinterpret_cast<int32_t*>(object + 0x230);
        if (count < 1) {
            func_0030E140(object + 0x94);
            func_0030E420(object + 0x160);
        } else {
            *reinterpret_cast<int32_t*>(object + 0x230) = count - 1;
        }
    }
    func_0030EAC0(object + 0x200, object + 0x5C, 0u, 0u);
    return 0;
}
