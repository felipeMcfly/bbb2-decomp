// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D2060-0x002D20DB; boundary remains provisional.
#include "game_leaf_layouts_2d.hpp"
extern "C" void* func_0013F470(void);
extern "C" void func_002C1030(void*);
extern "C" uint32_t func_00247FB0(void);
extern "C" int32_t func_00246D10(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00125C00(uint8_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F580(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_002D1DF0[];
extern "C" const uint8_t global_002D1DD0[];
extern "C" const uint8_t global_002D1D70[];
extern "C" uint32_t func_002D2060(GameLeafBuffer2D1D* object)
{
    void* const workspace = func_0013F470();
    func_002C1030(workspace);
    const uint32_t table = func_00247FB0();
    object->limit_35 = func_00246D10(1u, 0u, table);
    object->buffer_38 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(
        func_00125C00(object->limit_35)));
    func_0013F5A0(global_002D1DF0);
    func_0013F580(global_002D1DD0);
    func_0013F570(global_002D1D70);
    return 1u;
}
