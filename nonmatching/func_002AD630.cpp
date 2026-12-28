// Provisional reconstruction from work/current_wave_slice.tsv INS.
// Exported inclusive extent: 0x002AD630-0x002AD69F; boundary is provisional.
#include "game_leaf_layouts_2a.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_002AD430(void);
extern "C" void* func_0013F9F0(uint32_t entry, int32_t priority,
                               int32_t stack_size, int32_t argument_size,
                               int32_t argument_count, int32_t flags);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z,
                              sceVu0FVECTOR* vector);
#endif

extern "C" void func_002AD630(GameLeafObject2AD3E0* object, uint32_t value)
{
    void* const allocation = func_0013F9F0(
        reinterpret_cast<uintptr_t>(&func_002AD430), 4, 0x460, 0x304, 2, 6);
    if (allocation != 0) {
        *reinterpret_cast<uint32_t*>(allocation) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object));
        func_00124C48(0.0f, 0.0f, 0.0f, &object->vector_10);
        *reinterpret_cast<uint32_t*>(object) = value;
    }
}
