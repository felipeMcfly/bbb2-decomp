#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
uint32_t func_0013F470(void);
uint32_t func_001319B0(void);
uint32_t func_00247FB0(void);
int32_t func_00246D10(int32_t, int32_t, uint32_t);
void* func_00246DA0(int32_t, uint32_t, uint32_t);
#ifndef _WIN64
void func_00124C48(float*, float, float, float);
#endif
void func_00123360(void*, uint16_t);
void func_00124100(void*, const void*, const void*);
void func_002D1C50(const void*, const void*, uint16_t, uint32_t, uint32_t, uint32_t, uint32_t, uint8_t);
uint64_t func_002C1040(uint32_t);
void func_002C1020(uint32_t);
void func_0013F530(void);
}

extern "C" uint64_t func_002D1DF0(void* state)
{
    unsigned char* const bytes = static_cast<unsigned char*>(state);
    const uint32_t game = func_0013F470();
    int8_t phase = *reinterpret_cast<int8_t*>(bytes + 0x34);
    if (phase != 2) {
        if (phase != 1) {
            if (phase != 0) return 0;
            int32_t selected = -1;
            for (int32_t tries = 0; tries < 8; ++tries) {
                const uint32_t count = bytes[0x35];
                if (count == 0) break;
                const int32_t index = static_cast<int32_t>(func_001319B0() % count);
                unsigned char* const used = reinterpret_cast<unsigned char*>(
                    *reinterpret_cast<uint32_t*>(bytes + 0x38));
                if (used[index] == 0) { used[index] = 1; selected = index; break; }
            }
            if (selected == -1) {
                const uint32_t count = bytes[0x35];
                unsigned char* const used = reinterpret_cast<unsigned char*>(
                    *reinterpret_cast<uint32_t*>(bytes + 0x38));
                for (uint32_t i = 0; i < count; ++i) {
                    if (used[i] == 0) { used[i] = 1; selected = static_cast<int32_t>(i); break; }
                }
            }
            if (selected >= 0) {
                const uint32_t table = func_00247FB0();
                const int32_t entries = func_00246D10(1, 0, table);
                const uint32_t random = func_001319B0();
                void* const entry = func_00246DA0(1, (random % static_cast<uint32_t>(entries)) & 0xFFFFu,
                                                  func_00247FB0());
                unsigned char matrix_a[0x40];
                unsigned char matrix_b[0x40];
                unsigned char rotation[0x40];
                func_00124C48(reinterpret_cast<float*>(matrix_a),
                              *reinterpret_cast<float*>(entry),
                              *reinterpret_cast<float*>(static_cast<unsigned char*>(entry) + 4),
                              *reinterpret_cast<float*>(static_cast<unsigned char*>(entry) + 8));
                func_00124C48(reinterpret_cast<float*>(matrix_b), 0.0f, 0.0f, 1.0f);
                func_00123360(rotation, *reinterpret_cast<uint16_t*>(static_cast<unsigned char*>(entry) + 0xE));
                func_00124100(matrix_b, matrix_b, rotation);
                func_002D1C50(matrix_a, matrix_b, *reinterpret_cast<uint16_t*>(bytes + 0x32),
                              *reinterpret_cast<uint32_t*>(bytes + 0x20),
                              *reinterpret_cast<uint32_t*>(bytes + 0x24),
                              *reinterpret_cast<uint32_t*>(bytes + 0x28),
                              *reinterpret_cast<uint32_t*>(bytes + 0x2C), bytes[0x3C]);
            }
            *reinterpret_cast<int16_t*>(bytes + 0x30) = static_cast<int16_t>(func_001319B0() % 10u + 10u);
            ++*reinterpret_cast<int8_t*>(bytes + 0x34);
        }
        if (func_002C1040(game) == 0) {
            const int16_t timer = *reinterpret_cast<int16_t*>(bytes + 0x30);
            *reinterpret_cast<int16_t*>(bytes + 0x30) = static_cast<int16_t>(timer - 1);
            if (timer != 0) return 0;
            if (bytes[0x3C] > 4) { *reinterpret_cast<int16_t*>(bytes + 0x30) = 15; return 0; }
            *reinterpret_cast<int16_t*>(bytes + 0x30) = 0;
            bytes[0x34] = 0;
            return 0;
        }
        *reinterpret_cast<int16_t*>(bytes + 0x30) = 0;
        ++*reinterpret_cast<int8_t*>(bytes + 0x34);
    }
    if (bytes[0x3C] == 0) {
        func_002C1020(game);
        bytes[0x3D] = static_cast<uint8_t>((bytes[0x3D] & 0xF7u) | 8u);
        func_0013F530();
    }
    return 0;
}
