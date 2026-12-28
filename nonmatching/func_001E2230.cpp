#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_0026D880(void*);
extern "C" void func_0026D920(void*);
extern "C" void func_0026D900(void*);
extern "C" void* func_00149BF0(const void*, int32_t, int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_00123F20(void*, const void*, const void*);

extern "C" void func_001E2230(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    sceVu0FVECTOR temporary;
    void* transform;
    int32_t value;

    if (func_0026D880(bytes + 0x780) != 0 && (bytes[0x4BC] & 1u) == 0) {
        if (*reinterpret_cast<uint32_t*>(bytes + 0x498) == 0) {
            if (*reinterpret_cast<uint32_t*>(bytes + 0xA7C) == 0) {
                func_0026D900(bytes + 0x780);
            } else if (*reinterpret_cast<uint32_t*>(bytes + 0xA80) == 0) {
                func_0026D920(bytes + 0x780);
            } else {
                *reinterpret_cast<uint32_t*>(bytes + 0xA7C) = 0;
                func_0026D900(bytes + 0x780);
            }
        } else {
            func_0026D920(bytes + 0x780);
        }
    }

    transform = func_00149BF0(bytes + 0x28C, 0, 0x15);
    func_00124C48(*reinterpret_cast<float*>(static_cast<uint8_t*>(transform) + 0x30),
                  *reinterpret_cast<float*>(static_cast<uint8_t*>(transform) + 0x34),
                  *reinterpret_cast<float*>(static_cast<uint8_t*>(transform) + 0x38),
                  *reinterpret_cast<sceVu0FVECTOR*>(bytes + 0xA90));
    func_00124C48(*reinterpret_cast<float*>(static_cast<uint8_t*>(transform) + 0x20) * -10.0f,
                  *reinterpret_cast<float*>(static_cast<uint8_t*>(transform) + 0x24) * -10.0f,
                  *reinterpret_cast<float*>(static_cast<uint8_t*>(transform) + 0x28) * -10.0f,
                  temporary);
    func_00123F20(bytes + 0xAA0, bytes + 0xA90, temporary);

    value = *reinterpret_cast<int32_t*>(bytes + 0xAB0);
    if (value == 0 && *reinterpret_cast<uint32_t*>(bytes + 0xAB4) != object->value_27A) {
        *reinterpret_cast<int32_t*>(bytes + 0xAB0) = 1;
    }
}
