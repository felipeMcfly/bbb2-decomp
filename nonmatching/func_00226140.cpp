#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" void func_001B07E0(void* object);
extern "C" void func_001B3140(uint32_t value, uint32_t mode);
extern "C" void func_00155FF0(void* object);

extern "C" void func_00226140(GameLeafObject226140* fields)
{
    int16_t index = 0;

    do
    {
        func_001B07E0(fields->repeated_10[index]);
        index = static_cast<int16_t>(index + 1);
    } while (index < 3);

    func_001B07E0(fields->fixed_58[0]);
    func_001B07E0(fields->fixed_58[1]);
    func_001B07E0(fields->fixed_58[2]);
    func_001B07E0(fields->fixed_58[3]);
    func_001B07E0(fields->fixed_58[4]);
    func_001B3140(0x0C, 0);
    func_00155FF0(fields);
}
