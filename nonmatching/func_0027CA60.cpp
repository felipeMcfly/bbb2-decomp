#include "ee_vu0_types.hpp"

// Partial callback state from the INS listing at 0x0027CA60. Field meanings
// remain provisional; offsets and widths follow the exported accesses.
struct GameLeafObject27CA60
{
    uint8_t unknown_000_00F[0x10];
    sceVu0FVECTOR vector_010;
    sceVu0FVECTOR vector_020;
    sceVu0FVECTOR vector_030;
    uint32_t resource_040;
    uint32_t resource_044;
    uint8_t unknown_048_0D3[0x8C];
    uint32_t resource_0D4;
    uint8_t unknown_0D8_1DF[0x108];
    uint8_t subobject_1E0[0xA00];
    uint8_t unknown_BE0_2D0[0xF1];
    uint8_t initialized_2D1;
    uint8_t unknown_2D2_2D7[6];
    uint8_t disabled_2D8;
    uint8_t unknown_2D9_2DA[2];
    uint8_t flags_2DB;
    uint8_t fade_step_2DC;
};

struct GameLeafTable27CA60
{
    uint8_t unknown_00_1F[0x20];
    uint16_t first_value_20;
    uint16_t second_value_22;
};

extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);
extern "C" void func_001484E0(uint32_t, float, float, float, float);
extern "C" uint32_t func_0012C520(void);
extern "C" void func_0027FFA0(uint16_t, sceVu0FVECTOR*, sceVu0FVECTOR*, uint32_t, uint16_t);
extern "C" void func_0027DB30(void*, sceVu0FVECTOR*);
extern "C" void func_0030E140(void*);
extern "C" void func_0030E420(void*);
extern "C" GameLeafTable27CA60* func_0030C270(uint32_t, uint32_t);

extern "C" uint32_t func_0027CA60(GameLeafObject27CA60* self)
{
    uint32_t flags;

    if (self->disabled_2D8 != 0) {
        return 0;
    }

    if (self->initialized_2D1 == 0) {
        if ((self->flags_2DB & 1u) == 0) {
            self->vector_010[1] += 1.0f;
        }

        flags = func_0014ACF0(self->subobject_1E0, 0xA00u, 1u);
        if ((flags & 0x40u) != 0) {
            GameLeafTable27CA60* table =
                func_0030C270(self->resource_040, self->resource_044);
            uint32_t value = func_0012C520();
            func_0027FFA0(table->first_value_20, &self->vector_010,
                          &self->vector_030, value, table->second_value_22);
            self->initialized_2D1 = 1;
        }

        if ((flags & 0x120u) == 0) {
            self->flags_2DB = static_cast<uint8_t>((self->flags_2DB & 0xFEu) | 1u);
        } else {
            self->flags_2DB = static_cast<uint8_t>(self->flags_2DB & 0xFEu);
            self->fade_step_2DC = 0;
        }
    }

    if ((self->flags_2DB & 1u) != 0) {
        if (self->fade_step_2DC < 4u) {
            ++self->fade_step_2DC;
        }
        func_001484E0(self->resource_0D4, 1.0f, 1.0f, 1.0f,
                      1.0f - static_cast<float>(self->fade_step_2DC) / 4.0f);
    }

    func_0027DB30(reinterpret_cast<uint8_t*>(self) + 0x50, &self->vector_010);
    func_0030E140(reinterpret_cast<uint8_t*>(self) + 0x164);
    func_0030E420(reinterpret_cast<uint8_t*>(self) + 0x230);
    return 0;
}