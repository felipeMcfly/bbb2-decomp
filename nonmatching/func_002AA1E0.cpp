#include "game_leaf_layouts_2a.hpp"

extern "C" const uint8_t global_00330D50[];
extern "C" void func_0027C730(void* destination, const void* resource,
                               uint32_t mode);
extern "C" void func_0027C5C0(void* destination, void* source);
extern "C" void func_0030E140(void* object);

extern "C" uint64_t func_002AA1E0(GameLeafObject2AA1E0* records)
{
    for (uint32_t i = 0; i < 12; ++i) {
        GameLeafObject2AA1E0* record =
            reinterpret_cast<GameLeafObject2AA1E0*>(
                reinterpret_cast<uint8_t*>(records) + i * 0x250);
        if (record->flags_270 == 0) {
            const uint16_t count = record->counter_272;
            record->counter_272 = static_cast<uint16_t>(count + 1);
            float scale = static_cast<float>(count) / 15.0f;
            if (scale > 1.0f)
                scale = 1.0f;
            func_0027C730(reinterpret_cast<uint8_t*>(record) + 0xF0,
                          global_00330D50, 1);
            float* resource_value = reinterpret_cast<float*>(
                static_cast<uintptr_t>(record->resource_118) + 0x14u);
            *resource_value *= scale;
            func_0027C5C0(reinterpret_cast<uint8_t*>(record) + 0xF0,
                          reinterpret_cast<uint8_t*>(record) + 0x30);
            func_0030E140(reinterpret_cast<uint8_t*>(record) + 0x104);
        }
    }
    return 0;
}
