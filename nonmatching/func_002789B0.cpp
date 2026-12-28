#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_setup.hpp"

extern "C" {

extern float global_00340310;

uint64_t func_00249E50(uint8_t);
int64_t func_0024B820(uint8_t);
uint64_t func_0024B8B0(uint8_t);
float func_00256670(uint32_t, int32_t, uint16_t);
int16_t func_00256910(uint32_t, int32_t, uint16_t);
void* func_0028C9C0(uint8_t);
void* func_00310340(void*, uint64_t);
int64_t func_00278E30(GameLeafObject278E30*, void*, int32_t);
void func_00310090(sceVu0FVECTOR, void*, int32_t, sceVu0FVECTOR, int32_t);
void func_00123EF0(void*, sceVu0FVECTOR, sceVu0FVECTOR);
#ifndef _WIN64
void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
float func_00124200(sceVu0FVECTOR, sceVu0FVECTOR);
float func_00122C80(sceVu0FVECTOR, sceVu0FVECTOR);
void func_00123360(void*, int32_t);
void func_00124100(sceVu0FVECTOR, sceVu0FVECTOR, void*);

void func_002789B0(GameLeafObject278E30* object, int8_t mode)
{
    uint32_t resource;
    int16_t minimum;
    int16_t maximum;
    uint16_t category;
    uint64_t filter;
    uint64_t mask;
    void* candidate;
    void* previous;
    float weight;
    float distance;
    sceVu0FVECTOR work;
    sceVu0FVECTOR direction;
    sceVu0FVECTOR rotation;
    sceVu0FVECTOR output;

    category = object->value_27A;
    if (mode == 0) {
        resource = object->resource_2DC;
    } else if (mode == 3) {
        if (*(int16_t*)((uint8_t*)object + 0x232) < 0 ||
            *(int16_t*)((uint8_t*)object + 0x232) > 4) {
            weight = 0.0f;
        } else {
            weight = global_00340310;
        }
        goto have_weight;
    } else if (mode == 2) {
        weight = func_00256670(object->resource_2DC, 0x508, category);
        goto have_weight;
    } else if (mode == 1) {
        minimum = func_00256910(object->resource_2DC, 0x506, category);
        maximum = func_00256910(object->resource_2DC, 0x507, category);
        if (maximum == 0 || *(int16_t*)((uint8_t*)object + 0x232) < minimum ||
            maximum < *(int16_t*)((uint8_t*)object + 0x232)) {
            weight = 0.0f;
        } else {
            weight = func_00256670(object->resource_2DC, 0x508, category);
        }
        goto have_weight;
    } else {
        resource = object->resource_2DC;
    }

    minimum = func_00256910(resource, 0x506, category);
    maximum = func_00256910(object->resource_2DC, 0x507, category);
    if (maximum == 0 || *(int16_t*)((uint8_t*)object + 0x230) < minimum ||
        maximum < *(int16_t*)((uint8_t*)object + 0x230)) {
        weight = 0.0f;
    } else {
        weight = func_00256670(object->resource_2DC, 0x508, category);
    }

have_weight:
    if (weight <= 0.0f || (category & 0xF000) != 0x1000) {
        return;
    }

    filter = func_00249E50(*(uint8_t*)((uint8_t*)object + 0x12));
    mask = ~filter & 0x7809;
    if (func_0024B820(*(uint8_t*)((uint8_t*)object + 0x12)) != 0) {
        mask = ~filter & 0x7801;
    }
    if (*(uint8_t*)((uint8_t*)object + 0x280) == 0) {
        mask &= ~func_0024B8B0(*(uint8_t*)((uint8_t*)object + 0x12));
    }

    if ((*(uint8_t*)((uint8_t*)object + 0x4BB) & 0x40) != 0) {
        if (*(uint8_t*)((uint8_t*)object + 0x280) != 0) {
            return;
        }
        previous = 0;
        filter = func_0024B8B0(*(uint8_t*)((uint8_t*)object + 0x12));
        for (;;) {
            candidate = func_00310340(previous, filter);
            if (candidate == 0) {
                break;
            }
            if (*(uint32_t*)((uint8_t*)candidate + 0x28) !=
                    *(uint32_t*)((uint8_t*)object + 8) &&
                func_00278E30(object, candidate, 1) != 0) {
                break;
            }
            previous = candidate;
        }
    } else {
        if (*(uint32_t*)((uint8_t*)object + 0x19C) == 0) {
            return;
        }
        previous = 0;
        if (*(uint8_t*)((uint8_t*)object + 0x280) != 0) {
            previous = func_00310340(0, (uint64_t)(uintptr_t)
                func_0028C9C0(*(uint8_t*)((uint8_t*)object + 0x12)));
        }
        candidate = previous;
        if (candidate == 0) {
            for (;;) {
                candidate = func_00310340(candidate, mask);
                previous = candidate;
                if (candidate == 0) {
                    goto scan_complete;
                }
                if (*(uint32_t*)((uint8_t*)candidate + 0x28) !=
                        *(uint32_t*)((uint8_t*)object + 8) &&
                    *(uint32_t*)((uint8_t*)object + 0x19C) ==
                        *(uint32_t*)((uint8_t*)candidate + 0x28)) {
                    break;
                }
            }
            if (func_00278E30(object, candidate, 0) == 0) {
                previous = 0;
            }
        }
    }

scan_complete:
    if (previous == 0) {
        return;
    }
    func_00310090(work, previous, 0,
                  *(sceVu0FVECTOR*)((uint8_t*)object + 0xF0), 0);
    if (weight <= 0.0f) {
        return;
    }
    func_00123EF0((void*)direction, work,
                  *(sceVu0FVECTOR*)((uint8_t*)object + 0xF0));
    direction[1] = 0.0f;
    if (weight <= 0.0f) {
        return;
    }
    func_00124C48(direction[0], 0.0f, direction[2], output);
    distance = func_00124200(output, output);
    if (distance <= 0.0001f) {
        return;
    }
    distance = func_00122C80(*(sceVu0FVECTOR*)((uint8_t*)object + 0x110), output);
    if (distance < -0.985f) {
        func_00123360(rotation, 0x71);
        func_00124100(output, output, rotation);
    }
    ((float*)((uint8_t*)object + 0x110))[0] +=
        weight * (output[0] - ((float*)((uint8_t*)object + 0x110))[0]);
    ((float*)((uint8_t*)object + 0x110))[1] = 0.0f;
    ((float*)((uint8_t*)object + 0x110))[2] +=
        weight * (output[2] - ((float*)((uint8_t*)object + 0x110))[2]);
    func_00124200(*(sceVu0FVECTOR*)((uint8_t*)object + 0x110),
                  *(sceVu0FVECTOR*)((uint8_t*)object + 0x110));
}

}
