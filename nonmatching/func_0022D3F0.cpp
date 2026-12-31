#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void* func_0027D5E0(uint32_t kind);
extern "C" void* func_0027D5B0();
extern "C" void func_0027DDD0(void* destination, void* first,
                                void* second, uint32_t flags, void* owner);
extern "C" void func_0027DC60(void* destination, void* owner);
extern "C" void func_0027C990(void* object, const sceVu0FVECTOR* first,
                                const sceVu0FVECTOR* second, uint32_t flags);
extern "C" void func_0027C980(void* object, const void* data, uint32_t count);
extern "C" void func_0027C8B0(void* object, uint32_t first,
                               const void* data, uint32_t count, uint32_t last);
extern "C" void* func_00159570();
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" const uint8_t* func_0030C270(void* resource, uint32_t kind);
extern "C" void func_0027C4D0(void* object, uint32_t value, uint8_t selector,
                               const void* data, uint32_t last);
extern "C" void func_00310440(void* object, uint32_t flags,
                               const sceVu0FVECTOR* position);
extern "C" uint32_t func_00125CB0(uint32_t size);
extern "C" void func_00310410(void* object);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F5B0(uint32_t address, uint32_t size);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);
extern "C" uint8_t global_0032DF90[];
extern "C" uint8_t global_0032DFB0[];
extern "C" uint8_t global_0032DFE0[];

extern "C" uint32_t func_0022D3F0(GameLeafSetup22D3F0* object)
{
    void* const first = func_0027D5E0(0xB);
    void* const second = func_0027D5B0();
    func_0027DDD0(&object->subobject_60, first, second, 0, object);
    func_0027DC60(&object->subobject_60, object);
    object->previous_position_40[0] = object->position_30[0];
    object->previous_position_40[1] = object->position_30[1];
    object->previous_position_40[2] = object->position_30[2];
    object->previous_position_40[3] = object->position_30[3];
    func_0027C990(&object->unknown_E0_263, &object->position_30,
                  &object->previous_position_40, 0xFFFFFFFFu);
    func_0027C980(&object->unknown_E0_263, global_0032DF90, 1);
    func_0027C8B0(&object->unknown_E0_263, 0, global_0032DFB0, 1, 0);
    func_0027C720(&object->unknown_E0_263, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_00159570())), 8);
    func_0027C6F0(&object->unknown_E0_263, 0);
    const uint8_t* const resource = func_0030C270(func_00159570(), 8);
    func_0027C4D0(&object->unknown_E0_263, 0x40, resource[0x1A],
                  global_0032DFE0, 1);
    func_00310440(&object->resource_264, 0x8000, &object->position_30);
    object->resource_270 = func_00125CB0(0x20);
    object->state_274 = 1;
    func_00310410(&object->resource_264);
    func_0013F5A0(0x0022D2C0);
    func_0013F5B0(0x0022D200, 0x430);
    func_0013F590(0x0022D1F0);
    func_0013F570(0x0022D180);
    return 1;
}
