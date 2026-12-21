#include "ee_vu0_types.hpp"
#include "game_leaf_flag_layouts.hpp"

extern "C" uint64_t func_0026D850(const GameLeafFlags26D8*);
extern "C" uint32_t func_0026DA30(const GameLeafFlags26D8*);
extern "C" void func_002D0C40(void*);
extern "C" void func_002D0DD0(void*);

extern "C" uint32_t func_002D6760(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    const GameLeafFlags26D8* const nested =
        reinterpret_cast<const GameLeafFlags26D8*>(
            *reinterpret_cast<uint32_t*>(bytes + 8));
    (void)func_0026D850(nested);
    const uint32_t enabled = func_0026DA30(nested);
    if ((bytes[0x37] & 1u) != 0u) {
        if (enabled != 0u)
            func_002D0C40(bytes + 0x0C);
        func_002D0DD0(bytes + 0x0C);
    }
    return 0u;
}
