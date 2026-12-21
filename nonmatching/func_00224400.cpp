#include "ee_vu0_types.hpp"

extern "C" void* func_002CB350(uint32_t resource);
extern "C" int32_t func_0027C1A0(void* callback);
extern "C" void func_0013F530(void);
extern "C" void func_001484E0(uint32_t r, uint32_t g, uint32_t b,
                                float alpha, void* object);
extern "C" void func_001484C0(uint32_t r, uint32_t g, uint32_t b,
                                float alpha, void* object);
extern "C" void func_00123FF0(float value, sceVu0FVECTOR* in,
                               sceVu0FVECTOR* out);
extern "C" int32_t func_00149F30(void* output, void* input,
                                  sceVu0FVECTOR* position, int32_t flags,
                                  int32_t first, int32_t second);
extern "C" float func_00123128(void* first, void* second);
extern "C" void func_00124180(sceVu0FVECTOR* matrix, float x, float y, float z);
extern "C" void func_00124C38(void* output, const void* input);
extern "C" void func_001241C8(void* object);
extern "C" void* func_00149BF0(void* owner, int32_t first, int32_t index);
extern "C" void func_001460C0(void* object);
extern "C" void* func_0016F170(uint32_t heap, uint32_t size);
extern "C" void func_0027EC70(void* first, void* second, int32_t type,
                                int32_t fourth, void* object, int32_t sixth);
extern "C" void func_00123F20(void* output, const void* first,
                               const void* second);

extern "C" int32_t func_00224400(void* object)
{
    uint8_t* const p = static_cast<uint8_t*>(object);
    void* const resource = func_002CB350(*reinterpret_cast<uint32_t*>(p + 0xCC));
    if (func_0027C1A0(p + 0xE0) != 0) {
        func_0013F530();
        return 0;
    }

    int32_t state = *reinterpret_cast<int32_t*>(p + 0x260);
    if (state == 2) {
        *reinterpret_cast<float*>(p + 0x26C) -= 1.0f / 6.0f;
        int32_t& frame = *reinterpret_cast<int32_t*>(p + 0x278);
        ++frame;
        if (frame == 6) { func_0013F530(); return 0; }
    } else if (state == 1) {
        *reinterpret_cast<float*>(p + 0x26C) -= 0.25f;
        *reinterpret_cast<float*>(p + 0x270) += 3.3333333f;
        int32_t& frame = *reinterpret_cast<int32_t*>(p + 0x278);
        ++frame;
        if (frame == 6) {
            *reinterpret_cast<float*>(p + 0x26C) = 1.0f;
            *reinterpret_cast<float*>(p + 0x270) = 20.0f;
            frame = 0;
            ++*reinterpret_cast<int32_t*>(p + 0x260);
        }
    } else if (state == 0) {
        int32_t& countdown = *reinterpret_cast<int32_t*>(p + 0x27C);
        if (countdown < 1) ++*reinterpret_cast<int32_t*>(p + 0x260);
        else --countdown;
    }

    state = *reinterpret_cast<int32_t*>(p + 0x260);
    int32_t active = *reinterpret_cast<int32_t*>(p + 0x264);
    if (state != 0 && state != 1 && state != 2) active = *reinterpret_cast<int32_t*>(p + 0x264);
    if (active == 0) {
        if (resource == 0 || *reinterpret_cast<uint32_t*>(p + 0xD0) !=
            *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(resource) + 0x27A)) {
            *reinterpret_cast<uint32_t*>(p + 0x264) = 1;
            *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t**>(p + 0xD4) + 9) = 1;
        }
    } else {
        float& alpha = *reinterpret_cast<float*>(p + 0x300);
        alpha -= 0.1f;
        if (alpha < 0.0f) { alpha = 0.0f; func_0013F530(); }
        void* const owner = *reinterpret_cast<void**>(p + 4);
        func_001484E0(0x3F800000u, 0x3F800000u, 0x3F800000u, alpha, owner);
        func_001484C0(0x3F800000u, 0x3F800000u, 0x3F800000u, alpha, owner);
    }

    *reinterpret_cast<float*>(p + 0x274) = 20.0f;
    sceVu0FVECTOR position;
    for (int32_t i = 0; i < 4; ++i) position[i] = *reinterpret_cast<float*>(p + 0x40 + i * 4);
    func_00123FF0(-200.0f, &position, &position);
    uint8_t scratch[48];
    if (func_00149F30(scratch, p + 0x50, &position, 0x880, 0, 1) != 0)
        *reinterpret_cast<float*>(p + 0x274) = func_00123128(p + 0x50, scratch) / 10.0f;
    if (*reinterpret_cast<float*>(p + 0x274) < *reinterpret_cast<float*>(p + 0x270))
        *reinterpret_cast<float*>(p + 0x270) = *reinterpret_cast<float*>(p + 0x274);
    if (*reinterpret_cast<int32_t*>(p + 0x260) == 2 &&
        *reinterpret_cast<float*>(p + 0x270) < *reinterpret_cast<float*>(p + 0x274))
        *reinterpret_cast<float*>(p + 0x270) = *reinterpret_cast<float*>(p + 0x274);

    sceVu0FMATRIX matrix;
    for (int32_t i = 0; i < 16; ++i)
        reinterpret_cast<float*>(matrix)[i] = *reinterpret_cast<float*>(p + 0x20 + i * 4);
    func_00124180(matrix, *reinterpret_cast<float*>(p + 0x26C),
                  *reinterpret_cast<float*>(p + 0x26C),
                  *reinterpret_cast<float*>(p + 0x270));
    void* const owner = *reinterpret_cast<void**>(p + 4);
    for (int32_t i = 0; i < 16; ++i)
        *reinterpret_cast<float*>(static_cast<uint8_t*>(owner) + 0x10 + i * 4) =
            reinterpret_cast<float*>(matrix)[i];
    func_001460C0(owner);
    func_001241C8(p + 0x280);
    func_00124C38(p + 0x280, static_cast<uint8_t*>(func_00149BF0(object, 0, 0)) + 0x30);
    func_001241C8(p + 0x2C0);
    func_00124C38(p + 0x2C0, static_cast<uint8_t*>(func_00149BF0(object, 0, 1)) + 0x30);

    if (*reinterpret_cast<int32_t*>(p + 0x260) < 2 ||
        *reinterpret_cast<int32_t*>(p + 0x278) < 5) {
        int32_t& cooldown = *reinterpret_cast<int32_t*>(p + 0x268);
        if (cooldown < 1) {
            void* const a = func_0016F170(0x1000, 0);
            void* const b = func_0016F170(0x1000, 1);
            func_0027EC70(a, b, 0x13, 0, p + 0x280, 0);
            void* const c = func_0016F170(0x1000, 0);
            void* const d = func_0016F170(0x1000, 1);
            func_0027EC70(c, d, 0x13, 0, p + 0x2C0, 0);
            cooldown = 4;
        } else --cooldown;
    }

    uint8_t* const vector = static_cast<uint8_t*>(*reinterpret_cast<void**>(p + 0x108));
    *reinterpret_cast<float*>(vector + 0x10) = *reinterpret_cast<float*>(p + 0xA0) * -10.0f;
    *reinterpret_cast<float*>(vector + 0x14) = *reinterpret_cast<float*>(p + 0xA4) * -10.0f;
    *reinterpret_cast<float*>(vector + 0x18) = *reinterpret_cast<float*>(p + 0xA8) * -10.0f;
    uint8_t* const destination = static_cast<uint8_t*>(*reinterpret_cast<void**>(p + 0xD4));
    for (int32_t i = 0; i < 16; ++i)
        *reinterpret_cast<uint32_t*>(destination + i * 4) =
            *reinterpret_cast<uint32_t*>(p + 0x50 + i * 4);
    func_00123F20(destination + 0x10, destination, vector + 0x10);
    return 0;
}
