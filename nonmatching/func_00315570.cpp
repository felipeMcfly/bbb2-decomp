#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_slice_candidates.hpp"
#include "pc_runtime_memory.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340A8C);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340A90);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340A94);
#ifndef _WIN64
extern "C" void func_0011C0B0(uint32_t, int32_t, uint32_t);
#endif
extern "C" int32_t func_001A0EF0();
extern "C" uint32_t func_001A14D0();
extern "C" uint32_t func_001A14C0();
extern "C" void func_0011BEF8(uint32_t*, uint32_t, uint32_t);
extern "C" uint32_t func_001A1200();
extern "C" uint32_t func_001A1120();
extern "C" uint32_t func_001A0F60();

extern "C" void func_00315570(uint8_t first_value, int32_t second_value)
{
    uint8_t* first = bleach::pc::ee_data_pointer<uint8_t>(global_00340A90);
    uint8_t* second = bleach::pc::ee_data_pointer<uint8_t>(global_00340A94);
    uint32_t size = global_00340A8C;
    uint32_t i;
    uint32_t sum;

    func_0011C0B0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), 0, size);
    reinterpret_cast<uint32_t*>(first)[1] = func_001A0EF0();
    sum = func_001A14D0();
    {
        uint32_t current = func_001A14C0();
        func_0011BEF8(reinterpret_cast<uint32_t*>(first + 0x10), sum, current);
    }
    func_001A14C0();
    reinterpret_cast<uint32_t*>(first)[2] = size;
    reinterpret_cast<uint32_t*>(first)[3] = func_001A14C0();
    sum = 0;
    for (i = 4; i < size; ++i) sum += first[i];
    reinterpret_cast<uint32_t*>(first)[0] = sum;

    func_0011C0B0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0, 0x18);
    reinterpret_cast<uint32_t*>(second)[1] = static_cast<uint32_t>(second_value);
    reinterpret_cast<uint32_t*>(second)[2] = func_001A1200();
    reinterpret_cast<uint32_t*>(second)[3] = func_001A1120();
    reinterpret_cast<uint32_t*>(second)[4] = func_001A0F60();
    second[0x14] = first_value;
    sum = 0;
    for (i = 4; i < 0x18; ++i) sum += second[i];
    reinterpret_cast<uint32_t*>(second)[0] = sum;
}
