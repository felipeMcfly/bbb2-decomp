#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t func_001531A0(uint32_t address);
extern "C" uint32_t func_00153150(uint32_t address);
extern "C" void func_0014E3A0(uint32_t resource, uint32_t value);

extern "C" void func_0020A660(GameLeafOwner200C80* owner)
{
    uint32_t offset = 0;
    for (int32_t index = 0; index < owner->count_04; ++index)
    {
        const uint32_t address = owner->base_00 + offset;
        const uint32_t record = func_001531A0(address);
        const uint32_t value = func_00153150(address);
        const uint32_t resource = *reinterpret_cast<uint32_t*>(record + 0x10);
        func_0014E3A0(resource, value);
        offset += 0xA0;
    }
}
