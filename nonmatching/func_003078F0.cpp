#include "ee_vu0_types.hpp"

extern "C" void func_0030A670(uint32_t* output, uint8_t* input,
                               uint32_t flags, uint32_t value);
extern "C" void func_00307B30(uint32_t* descriptor, uint32_t mode,
                              uint32_t first, uint32_t second,
                              uint32_t* output0, uint32_t* output1);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x003078F0-0x00307947; boundary remains provisional.
extern "C" void func_003078F0(uint32_t first, uint32_t second, uint64_t input)
{
    uint32_t descriptor[6];
    uint32_t output0;
    uint32_t output1;
    uint8_t* const input_bytes = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(input)));

    func_0030A670(descriptor, input_bytes, 0,
                  static_cast<uint32_t>(input >> 32));
    func_00307B30(descriptor, 0, first, second, &output0, &output1);
}
