// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002F31A0-0x002F320B; boundary remains provisional.
#include "ee_integer_types.hpp"
extern "C" void func_00313330(void*);
extern "C" void func_00149D70(void*);
extern "C" void func_0013EDD0(uint32_t, uint32_t);
struct GameLeafObject2F31A0 { uint8_t unknown_00_03[4]; uint32_t state_04; uint8_t unknown_08_21[0x1A]; uint8_t value_22; uint8_t unknown_23_27[5]; uint8_t subobject_28[0x1C]; uint32_t state_44; };
extern "C" void func_002F31A0(void*, void* second, GameLeafObject2F31A0* object) {
    if (object->state_04 != 0) {
        if (object->state_44 != 0) func_00313330(object->subobject_28);
        func_00149D70(object);
        func_00149D70(reinterpret_cast<uint8_t*>(object) + 0x14);
        const uint32_t flags = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(second) + 0x22);
        func_0013EDD0((flags | 0xA00u) & 0xFFFFu, 0xFFFFu);
    }
}
