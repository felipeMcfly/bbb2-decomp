#include "ee_vu0_types.hpp"

extern "C" void func_0030A670(uint32_t* output, uint8_t* input,
                               uint32_t flags, uint32_t value);
extern "C" void func_00307B30(int* descriptor, int mode, int* first, int* second,
                              int* output0, int* output1);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x003078F0-0x00307947; boundary remains provisional.
extern "C" void func_003078F0(int32_t* first, int32_t* second, uint32_t input, uint32_t index)
{
    uint32_t descriptor[6];
    int output0;
    int output1;
    uint8_t* const input_bytes = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(input));

    func_0030A670(descriptor, input_bytes, 0, index);
    func_00307B30(reinterpret_cast<int*>(descriptor), 0, first, second, &output0, &output1);
}
