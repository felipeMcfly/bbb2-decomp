// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D5390-0x002D53E7; canonical boundary validation is pending.
#include "ee_integer_types.hpp"

extern "C" void func_0025FAB0(void* object, uint32_t flag);
extern "C" void func_002D5450(void* object, void* argument, uint32_t mode,
                               void* value, uint32_t enabled);

extern "C" void func_002D5390(void* object, void* argument, void* value)
{
    func_0025FAB0(object, 0);
    func_002D5450(object, argument, 1, value, 0);
}
