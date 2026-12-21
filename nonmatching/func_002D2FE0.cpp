// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D2FE0-0x002D3073; boundary remains provisional.
#include "game_leaf_layouts_2d.hpp"
extern "C" void* func_0016F170(uint32_t resource, uint32_t selector);
extern "C" void func_0027DDD0(GameLeafResourceOwner2D65E0* context, void* first, void* second, int32_t flags, void* resource_data);
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_0013F590(const void* address);
extern "C" void func_0013F570(const void* address);
extern "C" const uint8_t global_002D2F70[];
extern "C" const uint8_t global_002D2F60[];
extern "C" const uint8_t global_002D2F50[];
extern "C" uint32_t func_002D2FE0(GameLeafResourceOwner2D65E0* context)
{
    uint8_t* const resource = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(context->value_80));
    void* const first = func_0016F170(*reinterpret_cast<uint16_t*>(resource + 0x0C), 10);
    void* const second = func_0016F170(*reinterpret_cast<uint16_t*>(resource + 0x0C), 1);
    uint8_t* const resource_data = *reinterpret_cast<uint8_t**>(resource + 0x290) + 0x10;
    func_0027DDD0(context, first, second, 0, resource_data);
    func_0013F5A0(global_002D2F70);
    func_0013F590(global_002D2F60);
    func_0013F570(global_002D2F50);
    return 1;
}
