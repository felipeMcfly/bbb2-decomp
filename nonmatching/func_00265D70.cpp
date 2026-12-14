#include "ee_leaf_types.hpp"

extern "C" int32_t func_002600f0(void*, uint32_t);
extern "C" void func_00124c48(float, float, float, EeVector128*);
extern "C" float func_00124200(EeVector128*, EeVector128*);
extern "C" void func_00123ff0(float, EeVector128*, EeVector128*);
extern "C" uint32_t func_00256670(uint32_t, uint32_t, uint32_t);
extern "C" void func_0025ee30(void*, uint32_t);
extern "C" void func_0025b440(void*);
extern "C" void func_00267800(void*, EeVector128*);
extern "C" int32_t func_00266fc0(void*, uint32_t, uint32_t, uint32_t,
                                  uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" int32_t func_00265D70(void* self, uint32_t event, int64_t value,
                                  uint32_t arg4, uint32_t arg5,
                                  uint16_t value6, uint16_t value7,
                                  uint16_t value8, uint16_t value9,
                                  uint32_t value10, uint32_t value11,
                                  int32_t update_timer)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(self);
    int32_t result;
    uint32_t selected;
    EeVector128 direction;
    float length;
    float ratio;

    if (*reinterpret_cast<int8_t*>(bytes + 0x27E) == 0) {
        if ((*reinterpret_cast<uint8_t*>(bytes + 0x484) & 3) != 0) {
            return func_002600f0(self, 0x2003);
        }
        bytes[0x48C] = static_cast<uint8_t>((bytes[0x48C] & 0xFE) | 1);
        bytes[0x48E] &= 0xDF;
        *reinterpret_cast<int32_t*>(bytes + 0xA4C) = 100;
        func_00124c48(*reinterpret_cast<float*>(bytes + 0x3F0), 0.0f,
                      -*reinterpret_cast<float*>(bytes + 0x3F8), &direction);
        length = func_00124200(&direction, &direction);
        if (length <= 0.0f) direction.words[3] = 0x3F800000u;
        func_00123ff0(-1.0f, reinterpret_cast<EeVector128*>(bytes + 0x110), &direction);

        if (static_cast<int64_t>(value) < 0) {
            selected = func_00256670(*reinterpret_cast<uint32_t*>(bytes + 0x2DC),
                                     static_cast<uint32_t>(value) & 0xFFFFu, 0);
        } else {
            selected = 0;
        }
        func_00123ff0(static_cast<float>(selected),
                      reinterpret_cast<EeVector128*>(bytes + 0x130), &direction);
        const uint32_t rank = (*reinterpret_cast<uint8_t*>(bytes + 0x484) & 0x0C) >> 2;
        if (rank < 3) value9 = value8;
        if (rank < 2) value9 = value7;
        if (rank == 0) value9 = value6;
        selected = func_00256670(*reinterpret_cast<uint32_t*>(bytes + 0x2DC), value9, 0);
        *reinterpret_cast<uint32_t*>(bytes + 0x134) = selected;
        func_0025ee30(self, event);
        func_0025b440(self);
        func_00267800(self, reinterpret_cast<EeVector128*>(bytes + 0x130));
        if (update_timer != 0) {
            *reinterpret_cast<int32_t*>(bytes + 0xA48) = 0x14;
            *reinterpret_cast<float*>(bytes + 0xF4) -= 9.0f;
        }
        *reinterpret_cast<int8_t*>(bytes + 0x27E) += 1;
    }

    if (update_timer != 0) {
        int32_t timer = *reinterpret_cast<int32_t*>(bytes + 0xA48);
        if (timer != 0) *reinterpret_cast<int32_t*>(bytes + 0xA48) = timer - 1;
        ratio = (static_cast<float>(timer) / 20.0f) * 600.0f;
        if (ratio < 2147483648.0f) {
            *reinterpret_cast<uint16_t*>(bytes + 0x34C) = static_cast<uint16_t>(ratio);
        } else {
            *reinterpret_cast<uint16_t*>(bytes + 0x34C) =
                static_cast<uint16_t>(ratio - 2147483648.0f);
        }
    }
    result = func_00266fc0(self, 1, arg4, arg5, value11, value10, 0, 1);
    if (result == 0) result = 0;
    return result;
}
