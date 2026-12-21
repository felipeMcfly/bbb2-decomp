#include "game_leaf_record_2fb.hpp"

extern "C" void func_00302F40(uint32_t resource);
extern "C" void func_002DF3C0(void* object);
extern "C" void func_00149D70(void* object);
extern "C" void func_0026CB00(void* object);

// Provisional reconstruction from the FUNCTION/INS and C_BEGIN/C_END entry
// in work/current_wave_slice.tsv. Inclusive end 0x002F18FB is the final INS
// address 0x002F18F8 plus three bytes for the return delay slot.
extern "C" void func_002F1850(void* unused_00, void* unused_04,
                              GameLeafObject2F1850* object)
{
    if (object->state_04 == 0) {
        return;
    }

    func_00302F40(object->resources_12C[0]);
    func_00302F40(object->resources_12C[1]);
    func_002DF3C0(reinterpret_cast<uint8_t*>(object) + 0x100);

    if ((object->flags_18D & 2u) != 0) {
        func_0026CB00(reinterpret_cast<uint8_t*>(object) + 0x14);
    }
    if (object->resource_11C != 0) {
        func_00149D70(&object->resource_118);
    }
    func_00149D70(object);
}
