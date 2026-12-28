#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafObject296670 {
    uint8_t pad_000_22F[0x230]; uint8_t output_230[0x38];
    int16_t counter_268; uint8_t flags_26A; uint8_t unknown_26B;
};
struct GameLeafRenderContext296670 {
    uint8_t pad_00_1F[0x20]; uint32_t resource_20; uint32_t item_24;
    uint8_t pad_28_50[0x29]; uint8_t active_51;
};
extern "C" void* func_0013F470();
extern "C" void* func_0027C1A0(void* object);
extern "C" void* func_0027C130(void* object);
extern "C" void* func_0027C120(void* object);
extern "C" void* func_0030C270(uint32_t resource, uint32_t item);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, void* output);
#endif
extern "C" uint32_t func_0012C520();
extern "C" void func_0027FFA0(uint16_t kind, void* output, void* vector,
                               uint32_t resource, uint16_t item);
extern "C" void func_0013F530();
extern "C" void func_00291940(float alpha, uint32_t kind, void* position,
                               uint32_t flags, uint32_t scale);
extern "C" void func_0013F5A0(const void* resource);
extern "C" uint8_t global_00296410[];

static void draw296670(GameLeafObject296670* object)
{
    GameLeafRenderContext296670* context = static_cast<GameLeafRenderContext296670*>(func_0013F470());
    void* item = func_0030C270(context->resource_20, context->item_24);
    float vector[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    func_00124C48(0.0f, 0.0f, 0.0f, vector);
    uint32_t resource = func_0012C520();
    func_0027FFA0(*reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(item) + 0x20),
                  reinterpret_cast<uint8_t*>(object) + 0x230, vector, resource,
                  *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(item) + 0x22));
}

extern "C" int32_t func_00296670(GameLeafObject296670* object)
{
    GameLeafRenderContext296670* context = static_cast<GameLeafRenderContext296670*>(func_0013F470());
    void* subobject = reinterpret_cast<uint8_t*>(object) + 0x80;
    bool completed;
    if (func_0027C1A0(subobject) != 0) { draw296670(object); completed = true; }
    else if (func_0027C130(subobject) != 0) { draw296670(object); completed = true; }
    else if (func_0027C120(subobject) != 0) { draw296670(object); completed = true; }
    else completed = (object->flags_26A & 1u) != 0;
    if (completed) { func_0013F530(); return 0; }
    int16_t previous = object->counter_268;
    object->counter_268 = static_cast<int16_t>(previous - 1);
    if (previous < 1) {
        object->flags_26A = static_cast<uint8_t>((object->flags_26A & 0xF7u) | 8u);
        if (context->active_51)
            func_00291940(70.0f, 0x120u, reinterpret_cast<uint8_t*>(context) + 0x10,
                          0, 0x80u);
        func_0013F5A0(global_00296410);
        return 1;
    }
    return 0;
}
