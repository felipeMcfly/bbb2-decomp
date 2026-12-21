// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E0490-0x002E051B; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" void func_001484A0(void* resource, int32_t mode, int32_t flags);
extern "C" void func_00148480(void* resource, int32_t mode, int32_t flags);

extern "C" void func_002E0490(void* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    void* child = *reinterpret_cast<void**>(bytes + 4);
    if (child != 0) {
        void* resource = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(child) + 4);
        if (resource != 0) {
            func_001484A0(resource, 2, 0);
            func_00148480(resource, 2, 0);
        }
    }

    child = *reinterpret_cast<void**>(bytes + 4);
    if (child != 0) {
        void* resource = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(child) + 4);
        if (resource != 0) {
            func_001484A0(resource, 1, 0);
            func_00148480(resource, 1, 0);
        }
    }
}