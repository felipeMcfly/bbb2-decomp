// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D2410-0x002D247B; boundary remains provisional.
#include "ee_integer_types.hpp"
extern "C" void* func_0013F470(void);
extern "C" void* func_002C3AB0(void*);
extern "C" void* func_002597B0(uint32_t);
extern "C" void func_001265F0(uint32_t, uint32_t, const void*, void*);
extern "C" void func_00142800(uint32_t, uint32_t);
extern const uint8_t global_002D2480[];
extern "C" void func_002D2410(void* object) {
    if (func_002C3AB0(func_0013F470()) == 0) {
        if (func_002597B0(*reinterpret_cast<uint32_t*>(object)) == 0)
            func_00142800(0, *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(object) + 0x64));
        else func_001265F0(0, 0x28, global_002D2480, object);
    }
}
