#include "ee_vu0_types.hpp"

extern "C" void* func_002DBBF0(void);
extern "C" int32_t func_001326D0(void);
extern "C" void func_00132710(void);
extern "C" void func_00132670(uint32_t size, uint32_t fill);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002F8CA0-0x002F8CF7; boundary remains provisional.
extern "C" void func_002F8CA0(uint32_t unused0, uint32_t unused1,
                              const uint32_t* request)
{
    uint8_t* const object = static_cast<uint8_t*>(func_002DBBF0());

    if (((object[0x76] & 1u) == 0) && (func_001326D0() == 0)) {
        func_00132710();
    }
    func_00132670(request[0], 1);
}
