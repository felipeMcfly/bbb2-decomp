// Provisional C++98 reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C0FE0-0x002C1017; not independently validated.
#include "ee_integer_types.hpp"

extern "C" void* func_00137D70(uint32_t size);
extern "C" void func_00285D50(void* destination, void* source, uint32_t value);
extern "C" int32_t func_00285BE0(void* object, void* context);

extern "C" void func_002C0FE0(void)
{
    uint8_t temporary[64];
    void* allocation = func_00137D70(0x20000u);
    func_00285D50(temporary, allocation, 0u);
    func_00285BE0(temporary, nullptr);
}