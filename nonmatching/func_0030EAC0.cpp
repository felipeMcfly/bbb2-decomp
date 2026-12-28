#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafPaletteOutput30EAC0
{
    uint8_t unknown_00_07[8];
    uint32_t flags_08;
    uint32_t buffer_0C;
    uint16_t count_10;
};

struct GameLeafPaletteRecord30EAC0
{
    uint32_t unknown_00_17[6];
    uint32_t entries_offset_18;
    uint8_t unknown_1C_35[0x1A];
    uint16_t count_36;
};

struct GameLeafPaletteEntry30EAC0
{
    uint16_t key_00;
    uint8_t unknown_02_03[2];
    float x_04;
    float y_08;
    float z_0C;
    float w_10;
};

extern "C" GameLeafPaletteRecord30EAC0* func_00149BE0(const void* asset);
extern "C" void* func_00145960(uint32_t resource);
extern "C" uint32_t func_00149D00(const void* asset, uint32_t zero, uint16_t key);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* destination);
#endif
extern "C" void func_001240D0(sceVu0FVECTOR* destination,
                                const sceVu0FVECTOR* source,
                                const sceVu0FVECTOR* transform);
extern "C" void func_00123EF0(sceVu0FVECTOR* destination,
                                const sceVu0FVECTOR* source, uint32_t flags);

extern "C" uint16_t func_0030EAC0(GameLeafPaletteOutput30EAC0* output,
                                  const void* asset,
                                  const sceVu0FVECTOR* source,
                                  const GameLeafPaletteRecord30EAC0* palette_record)
{
    output->count_10 = 0;
    if (palette_record == 0) {
        palette_record = func_00149BE0(asset);
        if (palette_record == 0)
            return 0;
    }
    const GameLeafPaletteRecord30EAC0* record = palette_record;
    if (record->count_36 == 0)
        return 0;

    output->count_10 = record->count_36;
    sceVu0FVECTOR* vectors = reinterpret_cast<sceVu0FVECTOR*>(
        static_cast<uintptr_t>(output->buffer_0C));
    const GameLeafPaletteEntry30EAC0* entries =
        reinterpret_cast<const GameLeafPaletteEntry30EAC0*>(
            reinterpret_cast<const uint8_t*>(record) + record->entries_offset_18);
    for (uint32_t i = 0; i < record->count_36; ++i) {
        func_00124C48(entries[i].x_04, entries[i].y_08,
                      entries[i].z_0C, vectors + i);
        reinterpret_cast<float*>(vectors + i)[4] = entries[i].w_10;
    }

    void* palette = 0;
    if (source == 0) {
        const uint32_t fallback = *reinterpret_cast<const uint32_t*>(
            static_cast<const uint8_t*>(asset) + 4);
        if (fallback != 0) {
            palette = func_00145960(fallback);
            if (palette == 0)
                source = reinterpret_cast<const sceVu0FVECTOR*>(
                    static_cast<uintptr_t>(fallback) + 0x10);
        }
    }
    if (source == 0) {
        if (palette != 0) {
            for (uint32_t i = 0; i < output->count_10; ++i) {
                const uint32_t index = func_00149D00(asset, 0, entries[i].key_00);
                sceVu0FVECTOR* destination = vectors + i;
                func_001240D0(destination, destination,
                              reinterpret_cast<const sceVu0FVECTOR*>(
                                  static_cast<uint8_t*>(palette) + index * 0x40));
                func_00123EF0(destination, destination, output->flags_08);
            }
        }
    } else {
        for (uint32_t i = 0; i < output->count_10; ++i) {
            sceVu0FVECTOR* destination = vectors + i;
            func_001240D0(destination, destination, source);
            func_00123EF0(destination, destination, output->flags_08);
        }
    }
    return output->count_10;
}
