#include "game_leaf_record_30e8.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, uint32_t value,
                                uint32_t size);
#endif

extern "C" void func_0030E740(const GameLeafObject30E7E0* source,
                                GameLeafObject30E7E0* destination,
                                uint32_t value)
{
    func_0011C0B0(destination, 0, 0x70);
    destination->value_10 = value;
    destination->value_68 = source->value_68;
    destination->value_0E = source->value_0E;
    destination->value_5C = source->value_5C;
    destination->value_08 = source->value_08;
    destination->value_09 = source->value_09;
    destination->value_0C = source->value_0C;
    destination->value_18 = source->value_18;
    destination->value_5E = source->value_5E;
    destination->unknown_0A_0B[1] = 1;
}
