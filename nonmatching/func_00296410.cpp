#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_leaf_types.hpp"

extern "C" {
uint32_t func_0027C1A0(void*);
uint32_t func_0027C130(void*);
uint32_t func_0027C120(void*);
void* func_0013F470(void);
uint32_t func_0030C270(uint32_t, uint32_t);
uint32_t func_0012C520(void);
#ifndef _WIN64
void func_00124C48(float, float, float, void*);
#endif
void func_0027FFA0(uint16_t, void*, void*, void*, uint16_t);
void func_0013F530(void);
float func_00122FD8(float);
uint32_t func_0027DC60(void*, void*);
void func_0027DAE0(void*, uint32_t);
void func_0013F5A0(uint32_t);
}

extern "C" uint32_t func_00296410(void* object)
{
    unsigned char* bytes = static_cast<unsigned char*>(object);
    *reinterpret_cast<EeVector128*>(bytes + 0x240) =
        *reinterpret_cast<EeVector128*>(bytes + 0x230);

    bool active;
    if (func_0027C1A0(bytes + 0x80) != 0 ||
        func_0027C130(bytes + 0x80) != 0 ||
        func_0027C120(bytes + 0x80) != 0) {
        unsigned char* system = static_cast<unsigned char*>(func_0013F470());
        const uint32_t model = func_0030C270(
            *reinterpret_cast<uint32_t*>(system + 0x20),
            *reinterpret_cast<uint32_t*>(system + 0x24));
        EeVector128 position;
        func_00124C48(0.0f, 0.0f, 0.0f, &position);
        void* material = reinterpret_cast<void*>(static_cast<uintptr_t>(func_0012C520()));
        func_0027FFA0(*reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(model) + 0x20),
                      bytes + 0x230, &position, material,
                      *reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(model) + 0x22));
        active = true;
    } else {
        active = (bytes[0x26A] & 1) != 0;
    }

    if (active) {
        func_0013F530();
        return 0;
    }
    int16_t& step = *reinterpret_cast<int16_t*>(bytes + 0x268);
    float& output = *reinterpret_cast<float*>(bytes + 0x234);
    if (step < 8) {
        const float amount = func_00122FD8((static_cast<float>(step) / 8.0f) *
                                           3.1415927f * 0.5f);
        output = amount * (*reinterpret_cast<float*>(bytes + 0x264) -
                           *reinterpret_cast<float*>(bytes + 0x260)) +
                 *reinterpret_cast<float*>(bytes + 0x260) + 0.0f;
        ++step;
        if (func_0027DC60(object, bytes + 0x200) != 0) {
            func_0027DAE0(object, 1);
            func_0027DC60(object, bytes + 0x200);
        }
        return 0;
    }

    step = 0;
    output = *reinterpret_cast<float*>(bytes + 0x264);
    bytes[0x26A] = static_cast<uint8_t>((bytes[0x26A] & 0xFD) | 2);
    func_0013F5A0(0x002961C0);
    return 1;
}
