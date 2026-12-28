// Provisional C draft from work/current_wave_slice.tsv; exported extent 0x0027A590-0x0027A92B includes the return delay slot. Boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00277AC0();
extern "C" int32_t func_002600F0(GameTaskObject* object, uint32_t event);
extern "C" void func_0025EE30(GameTaskObject* object, uint32_t event);
extern "C" int32_t func_0025EE20(GameTaskObject* object);
extern "C" void func_00259D00(GameTaskObject* object);
extern "C" void func_0025B0D0(GameTaskObject* object);
extern "C" uint32_t func_0025AFD0(GameTaskObject* object);
extern "C" void func_00278990(GameTaskObject* object);
extern "C" void func_0025A270(GameTaskObject* object);
extern "C" void func_0025A250(GameTaskObject* object);
extern "C" void func_00259CE0(GameTaskObject* object);
extern "C" int32_t func_002597E0(GameTaskObject* object);
extern "C" void func_00291940(uint32_t value, uint32_t id,
                               sceVu0FVECTOR* vector, uint32_t mode,
                               uint32_t flags);
extern "C" void* func_00149BF0(uint32_t* owner, uint32_t index,
                                 uint32_t kind);
extern "C" void func_0027EF30(uint32_t id, void* resource,
                               uint32_t first, uint32_t second);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z,
                               sceVu0FVECTOR* output);
#endif
extern "C" void* func_0030C0D0(const sceVu0FVECTOR* input);
extern "C" void func_00123408(const void* input, sceVu0FMATRIX output);
extern "C" void func_00124100(sceVu0FMATRIX output,
                               const sceVu0FMATRIX left,
                               const sceVu0FMATRIX right);
extern "C" void func_00123F20(sceVu0FMATRIX output,
                               const sceVu0FVECTOR* input,
                               const sceVu0FMATRIX matrix);
extern "C" void func_00124C38(sceVu0FMATRIX output,
                               const sceVu0FMATRIX input);
extern "C" void* func_0016F170(uint32_t size, uint32_t kind);
extern "C" void func_0027EC40(void* first, void* second, uint32_t mode,
                               const sceVu0FMATRIX matrix, uint32_t a,
                               uint32_t b);
extern "C" void func_00293050(const sceVu0FMATRIX matrix,
                               const sceVu0FVECTOR* position,
                               uint32_t resource, uint32_t kind,
                               uint8_t id, uint32_t value);
extern "C" void func_00293000(const sceVu0FMATRIX matrix,
                               const sceVu0FVECTOR* position,
                               uint32_t resource, uint32_t kind,
                               uint8_t id, uint32_t value);

extern "C" int32_t func_0027A590(GameTaskObject* object)
{
    int32_t status = func_00277AC0();
    if (status != 0) return func_002600F0(object, 9);

    if (object->state_27E == 0) {
        object->flags_48C = static_cast<uint8_t>(object->flags_48C & 0xFEu);
        func_0025EE30(object, 0x4005);
        object->value_A48 = 0;
        object->value_A4C = 0;
        object->unknown_27F = 0;
        func_00259D00(object);
        func_0025B0D0(object);
        ++object->state_27E;
        object->flags_A70 = 0;
    }
    if (object->state_27E == 1) {
        if ((func_0025AFD0(object) & 0x10u) == 0u)
            object->value_A48 = 1;
        func_00278990(object);
        if (func_0025EE20(object) == 0) return 0;
        func_0025A270(object);
        func_0025EE30(object, 0x4006);
        ++object->state_27E;
    }
    if (object->state_27E == 2) {
        if (func_002597E0(object) != 0)
            return func_002600F0(object, 0x1A);
        if ((func_0025AFD0(object) & 0x10u) == 0u) {
            object->value_A48 = 1;
        } else {
            uint32_t* const wave_counter = reinterpret_cast<uint32_t*>(
                reinterpret_cast<uint8_t*>(object) + 0xA70);
            ++*wave_counter;
            if (*wave_counter == 0x0F) {
                sceVu0FVECTOR* position = &object->vector_F0;
                func_00291940(0x428C0000u, 0x25, position, 0, 0x80);
                func_0027EF30(0x1E,
                    func_00149BF0(&object->value_28C, 0, 8), 0, 0);
            }
        }
        func_0025EE20(object);
        if (static_cast<int32_t>(object->value_A4C) > 0) --object->value_A4C;
        if (static_cast<int32_t>(object->value_A4C) > 0) return 0;
        if (object->value_A48 == 0) {
            if (object->unknown_27F != 0) return 0;
            object->unknown_27F = 1;
            object->value_A4C = 8;
            return 0;
        }
        func_0025A250(object);
        func_00259CE0(object);
        func_0025EE30(object, 0x4007);
        object->value_A48 = 0;
        ++object->state_27E;
    }
    if (object->state_27E == 3) {
        GameTaskOwnerState* owner = object->owner();
        uint8_t* owner_bytes = reinterpret_cast<uint8_t*>(owner);
        if (owner_bytes[0xA6] != 0) {
            sceVu0FVECTOR position;
            sceVu0FMATRIX matrix;
            sceVu0FMATRIX source;
            void* first;
            void* second;
            owner_bytes[0xA6] = 0;
            func_00124C48(0.0f, -14.3f, 8.0f, &position);
            func_00123408(func_0030C0D0(&object->vector_110), matrix);
            func_00124100(source, matrix, matrix);
            func_00123F20(source, &object->vector_F0, source);
            func_00124C38(matrix, source);
            first = func_0016F170(0x100, 6);
            second = func_0016F170(0x100, 1);
            func_0027EC40(first, second, 0, matrix, 0, 0);
            if (*reinterpret_cast<uint32_t*>(
                    reinterpret_cast<uint8_t*>(object) + 0xA70) < 0x0F)
                func_00293050(source, &object->vector_110, object->value_2E0,
                              6, object->value_013,
                              static_cast<uint32_t>(object->value_008));
            else
                func_00293000(source, &object->vector_110, object->value_2E0,
                              7, object->value_013,
                              static_cast<uint32_t>(object->value_008));
        }
    }
    func_00278990(object);
    if (func_0025EE20(object) == 0) {
        GameTaskOwnerState* owner = object->owner();
        if (reinterpret_cast<uint8_t*>(owner)[0xA4] == 2 &&
            object->value_A48 != 0)
            func_002600F0(object, object->value_A48 & 0xFFFFu);
        return 0;
    }
    return func_002600F0(object, 1);
}
