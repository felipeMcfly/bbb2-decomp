#include "ee_integer_types.hpp"

extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123818(float, void*, const void*);
extern "C" void func_00124090(void*, const void*, const void*);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void* func_00124C48(float, float, float, void*);
extern "C" void* func_00124C38(void*, const void*);
extern "C" void func_0025EE20(void*);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" uint32_t func_00278080(void*, uint32_t, uint32_t);
extern "C" uint32_t func_002600F0(void*, uint32_t);
extern "C" void func_00278900(void*, const void*);
extern "C" void func_002789A0(void*, float);
extern "C" void func_00292A00(void*, void*, int32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0020E1F0(const void*, uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);

extern "C" uint32_t func_0020CD80(void* object)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(object);
    int8_t state = static_cast<int8_t>(b[0x27E]);
    if (state != 1) {
        if (state != 0) {
            func_0025EE20(object);
            uint32_t result = func_00278080(object, 2, 6);
            if (result != 0)
                return func_002600F0(object, result & 0xFFFF);
            goto finish;
        }
        b[0x48C] &= 0xFE;
        func_0025EE30(object, 0x4002);
        func_00124C48(*reinterpret_cast<float*>(b + 0x110), -3.4f,
                      *reinterpret_cast<float*>(b + 0x118), b + 0x130);
        b[0x27E] = static_cast<uint8_t>(b[0x27E] + 1);
    }

    func_0025EE20(object);
    {
        uint8_t* owner = *reinterpret_cast<uint8_t**>(b + 0x294);
        int8_t event = static_cast<int8_t>(owner[0xA5]);
        if (event != 0) {
            func_00292A00(object, b + 0x780, event, 1, 0xFF, 0xFF, 0xFF);
            owner[0xA5] = 0;
        }
        event = static_cast<int8_t>(owner[0xA6]);
        if (event == 1) {
            void* item = func_00149BF0(b + 0x28C, 0, 0);
            uint8_t frame_a[64];
            uint8_t frame_b[64];
            uint8_t pos[16];
            func_00123818(1.25664f, frame_a, b + 0x110);
            func_00124090(frame_b, item, frame_a);
            uint8_t* item_bytes = reinterpret_cast<uint8_t*>(item);
            float x = *reinterpret_cast<float*>(b + 0x110) * 10.0f +
                      *reinterpret_cast<float*>(item_bytes + 0x30);
            float y = *reinterpret_cast<float*>(item_bytes + 0x34) - 12.0f;
            float z = *reinterpret_cast<float*>(b + 0x118) * 10.0f +
                      *reinterpret_cast<float*>(item_bytes + 0x38);
            func_00124C48(x, y, z, pos);
            func_00124C38(frame_b, pos);
            func_0020E1F0(frame_b, *reinterpret_cast<uint32_t*>(b + 0x2E0), 0x19,
                          b[0x13], b + 0x580, *reinterpret_cast<uint32_t*>(b + 8), 0);
            owner[0xA6] = 0;
        } else if (event == 2) {
            func_00123F20(b + 0xF0, b + 0xF0, b + 0x130);
            *reinterpret_cast<float*>(b + 0x134) += 0.24f;
        } else if (event == 3) {
            func_00278900(object, b + 0x130);
            b[0x27E] = static_cast<uint8_t>(b[0x27E] + 1);
        }
    }
finish:
    func_002789A0(object, 0.379999995f);
    return 0;
}
