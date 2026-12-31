#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"
#include "game_leaf_wave_slice.hpp"

struct GameLeafCallback1E58D0
{
    GameTaskObject* owner_00;
    void* child_04;
    uint32_t transform_08;
    void* output_0C;
    GameLeafObject30BA40* resource_10;
    uint8_t unknown_14_1B[8];
    uint32_t state_1C;
    uint8_t unknown_20_2B[0x0C];
    uint16_t selector_2C;
    uint8_t unknown_2E_18F[0x162];
    int32_t previous_190;
};

extern "C" void func_0030BA40(GameLeafObject30BA40* object, uint16_t selector);
extern "C" int32_t func_0025B510(GameTaskObject* object);
extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" sceVu0FMATRIX* func_00149BF0(uint32_t source,
                                         int32_t arg1, int32_t arg2);
extern "C" void func_00145E10(uint32_t source, sceVu0FMATRIX* output);
extern "C" void func_00124100(sceVu0FMATRIX* output,
                               const sceVu0FMATRIX* first,
                               uint32_t second);
extern "C" void func_00123EF0(sceVu0FMATRIX* output,
                               const sceVu0FMATRIX* first,
                               const sceVu0FMATRIX* second);
extern "C" void func_001460C0(void* object);
extern "C" int32_t func_0026D8A0(uint32_t object);
extern "C" int32_t func_0030EE00(float x, float y, float z,
                                  void* output, const void* input,
                                  int32_t arg5, int32_t arg6);
extern "C" void func_0030DFB0(uint32_t output, uint32_t resource,
                               int32_t selector, int32_t mode,
                               uint32_t owner_value);
extern "C" void func_0030E140(void*);
extern "C" int32_t func_002907E0(uint32_t output, uint32_t source);
extern "C" void func_00290520(uint32_t output, uint32_t source,
                               uint32_t matrix);
extern "C" void func_00290500(uint32_t object);

extern "C" int32_t func_001E58D0(GameLeafCallback1E58D0* callback)
{
    GameTaskObject* const owner = callback->owner_00;
    const uint16_t* const owner_state =
        reinterpret_cast<const uint16_t*>(
            reinterpret_cast<const uint8_t*>(owner->owner()) + 4);
    const uint32_t* const child_state =
        reinterpret_cast<const uint32_t*>(
            reinterpret_cast<const uint8_t*>(callback->child_04) + 4);

    if (callback->state_1C != *owner_state || *child_state != 0 ||
        static_cast<int32_t>(owner->value_230) < callback->previous_190) {
        func_0030BA40(callback->resource_10, *owner_state);
        callback->state_1C = *owner_state;
        *reinterpret_cast<uint32_t*>(
            reinterpret_cast<uint8_t*>(callback->child_04) + 4) = 0;
    }
    callback->previous_190 = owner->value_230;

    if (func_0025B510(owner) == 0) {
        func_0030B3B0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(callback->resource_10)), callback);
    }

    sceVu0FMATRIX* const source_matrix =
        func_00149BF0(owner->value_28C, 0, 0);
    sceVu0FMATRIX* const output_matrix =
        reinterpret_cast<sceVu0FMATRIX*>(
            reinterpret_cast<uint8_t*>(callback->output_0C) + 0x10);
    for (int32_t row = 0; row < 4; ++row) {
        for (int32_t column = 0; column < 4; ++column) {
            (*output_matrix)[row][column] = (*source_matrix)[row][column];
        }
    }

    sceVu0FMATRIX temporary_matrix;
    func_00145E10(owner->value_290, &temporary_matrix);
    func_00124100(&temporary_matrix, &temporary_matrix,
                  owner->value_290 + 0x10);
    sceVu0FMATRIX* const second_output =
        reinterpret_cast<sceVu0FMATRIX*>(
            reinterpret_cast<uint8_t*>(callback->output_0C) + 0x40);
    func_00123EF0(second_output, second_output, &temporary_matrix);
    func_001460C0(callback->output_0C);

    if (func_0026D8A0(bleach::pc::ee_address(owner) + 0x780u) != 0) {
        if (func_0030EE00(1.0f, 1.0f, 1.0f,
                          reinterpret_cast<uint8_t*>(callback) + 0x20u,
                          reinterpret_cast<const void*>(static_cast<uintptr_t>(callback->transform_08)), 0, 0) != 0) {
            const uint16_t resource_kind =
                *reinterpret_cast<const uint16_t*>(
                    reinterpret_cast<const uint8_t*>(callback->resource_10) + 4);
            const uint16_t owner_kind =
                *reinterpret_cast<const uint16_t*>(
                    reinterpret_cast<const uint8_t*>(owner->owner()) + 4);
            int32_t selector;
            if (resource_kind == 0x4006u ||
                owner_kind == 0x400Au) {
                const int16_t resource_age =
                    *reinterpret_cast<const int16_t*>(
                        reinterpret_cast<const uint8_t*>(callback->resource_10) + 0x9A);
                if (resource_age < 0x37) {
                    selector = resource_kind == 0x4006u ? 5 : 0xB;
                } else {
                    selector = resource_kind == 0x4006u ? 0xC : 0xD;
                }
            } else {
                selector = callback->selector_2C;
            }
            func_0030DFB0(bleach::pc::ee_address(callback) + 0x20u,
                           owner->value_2E0,
                           selector, 1, owner->value_008);
        }
        func_0030E140(reinterpret_cast<void*>(bleach::pc::ee_address(callback) + 0x20u));
        if (func_002907E0(bleach::pc::ee_address(callback) + 0xA0u,
                          owner->value_290 + 0x10) != 0) {
            func_00290520(bleach::pc::ee_address(callback) + 0xA0u,
                          bleach::pc::ee_address(owner) + 0x520u,
                          owner->value_290 + 0x10);
            func_00290500(bleach::pc::ee_address(callback) + 0xA0u);
        }
    }
    return 0;
}
