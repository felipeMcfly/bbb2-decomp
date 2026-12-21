#include "game_leaf_layouts_2d.hpp"

extern "C" void func_0011BEF8(void*, uint32_t, uint32_t);
extern "C" void func_0026D830(uint32_t);
extern "C" int32_t func_0026D8F0(const void*);
extern "C" void func_0026D920(uint32_t);
extern "C" void func_0026DAA0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_0026D820(const void*);
extern "C" uint32_t func_002D12A0(void*, uint32_t, uint32_t, uint16_t,
                                    uint8_t, uint32_t);
extern "C" void func_0026C9B0(uint32_t);
extern "C" void func_002D0BA0(void*);
extern "C" void func_002D0BC0(void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_002D3780[];
extern "C" const uint8_t global_002D3740[];
extern "C" const uint8_t global_002D36F0[];

struct GameLeafObject2D3840
{
    uint32_t record_00;
    uint32_t value_04;
    uint32_t resource_08;
    uint8_t subobject_0C[0x24];
    uint32_t value_30;
    uint16_t type_34;
    uint8_t value_36;
    uint8_t flags_37;
};

extern "C" int32_t func_002D3840(GameLeafObject2D3840* object)
{
    uint8_t temporary[0x20];
    func_0011BEF8(temporary, object->resource_08, sizeof(temporary));
    const uint32_t loaded = *reinterpret_cast<uint32_t*>(temporary + 0x14);
    if (loaded != 0) {
        object->value_30 = loaded;
    }

    GameLeafRecord2D3840* const record =
        reinterpret_cast<GameLeafRecord2D3840*>(object->record_00);
    func_0026DAA0(object->resource_08, object->value_04,
                  object->value_30,
                  *reinterpret_cast<uint32_t*>(
                      reinterpret_cast<uint8_t*>(record) + 4));
    if (func_0026D820(temporary) != 0) {
        func_0026D830(object->resource_08);
    }
    if (func_0026D8F0(temporary) != 0) {
        func_0026D920(object->resource_08);
    }
    const uint32_t result = func_002D12A0(
        object->subobject_0C, object->record_00, object->resource_08,
        object->type_34, object->value_36, 0);
    object->flags_37 = static_cast<uint8_t>(
        (object->flags_37 & 0xFEu) | (result & 1u));
    if ((object->flags_37 & 1u) != 0) {
        func_002D0BA0(object->subobject_0C);
        func_002D0BC0(object->subobject_0C);
    }
    if (object->type_34 == 0x0C00u) {
        func_0026C9B0(object->resource_08);
    }
    func_0013F5A0(global_002D3780);
    func_0013F590(global_002D3740);
    func_0013F570(global_002D36F0);
    return 1;
}
