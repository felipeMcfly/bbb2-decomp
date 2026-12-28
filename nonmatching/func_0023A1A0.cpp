#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, uint32_t value, uint32_t size);
#endif
extern "C" uint32_t func_00137D70(uint32_t resource);

struct GameLeafRecord2_3A1A0
{
    uint32_t words[0x1A];
};

extern "C" void func_0023A1A0(GameLeafRecord2_3A1A0* output, int32_t index)
{
    func_0011C0B0(output, 0, 0x68);
    const uint32_t table = func_00137D70(0x4002B);
    const uint32_t* entry_offset = reinterpret_cast<const uint32_t*>(
        static_cast<uintptr_t>(table + static_cast<uint32_t>(index) * 8 + 0x20));
    const GameLeafRecord2_3A1A0* source = reinterpret_cast<const GameLeafRecord2_3A1A0*>(
        static_cast<uintptr_t>(table + *entry_offset));
    for (uint32_t i = 0; i < 0x1A; ++i)
        output->words[i] = source->words[i];
}
