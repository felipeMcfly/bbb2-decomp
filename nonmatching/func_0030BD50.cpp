#include "ee_integer_types.hpp"

extern "C" uint64_t func_00124C48(...);
extern "C" int16_t func_0012FBF0(int32_t slot);
extern "C" int16_t func_0012FB10(int32_t slot);
extern "C" uint32_t func_0012FD70(int32_t slot);
extern "C" uint64_t func_001236E8(...);
extern "C" int16_t func_0012FA30(int32_t slot);
extern "C" int16_t func_0012F950(int32_t slot);
extern "C" uint64_t func_00124100(...);
extern "C" uint64_t func_00123F20(...);
extern "C" uint64_t func_001241C8(...);
extern "C" void func_00124048(volatile void*, const void*, const void*);

extern "C" void func_0030BD50(float delta, uint32_t vector_address)
{
    volatile uint8_t* const bytes = reinterpret_cast<volatile uint8_t*>(vector_address);
    volatile uint16_t* const halfwords = reinterpret_cast<volatile uint16_t*>(vector_address);
    volatile uint32_t* const words = reinterpret_cast<volatile uint32_t*>(vector_address);
    volatile float* const floats = reinterpret_cast<volatile float*>(vector_address);
    float movement[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    if ((bytes[0x60] & 1) == 0) {
        const int32_t horizontal = static_cast<int32_t>(func_0012FBF0(0)) >> 3;
        halfwords[2] = static_cast<uint16_t>(static_cast<int16_t>(halfwords[2]) - delta * static_cast<float>(horizontal));
        const int32_t vertical = static_cast<int32_t>(func_0012FB10(0)) >> 3;
        *reinterpret_cast<volatile int16_t*>(vector_address + 0x12) = static_cast<int16_t>(delta * static_cast<float>(vertical) + static_cast<float>(*reinterpret_cast<volatile int16_t*>(vector_address + 0x12)));
    }
    if ((bytes[0x60] & 0x04) == 0) {
        uint64_t buttons = func_0012FD70(0);
        if ((buttons & 0x800) != 0) floats[5] -= delta;
        buttons = func_0012FD70(0);
        if ((buttons & 0x200) != 0) floats[5] += delta;
    }
    uint32_t rotation[16];
    func_001236E8(rotation, 0, halfwords[2], 0);
    if ((bytes[0x60] & 0x02) == 0) {
        const uint64_t buttons = func_0012FD70(0);
        if ((buttons & 0x400) == 0) {
            const int32_t x = static_cast<int32_t>(func_0012FA30(0));
            movement[0] = delta * (static_cast<float>(x) / 128.0f);
            const int32_t z = static_cast<int32_t>(func_0012F950(0));
            movement[1] = 0.0f;
            movement[2] = delta * (static_cast<float>(-z) / 128.0f);
        } else {
            const int32_t x = static_cast<int32_t>(func_0012FA30(0));
            movement[0] = delta * (static_cast<float>(x) / 128.0f);
            const int32_t z = static_cast<int32_t>(func_0012F950(0));
            movement[2] = 0.0f;
            movement[1] = delta * (static_cast<float>(z) / 128.0f);
        }
    }
    func_00124100(movement, movement, rotation);
    func_00123F20(vector_address, movement, vector_address);
    uint32_t orientation[16] = {};
    orientation[0] = words[0];
    orientation[1] = words[1];
    orientation[2] = words[2];
    orientation[3] = 0x3F800000;
    func_001241C8(rotation);
    func_001241C8(orientation);
    union DepthWord { float value; uint32_t bits; } depth;
    depth.value = -floats[5];
    orientation[12] = 0;
    orientation[13] = 0;
    orientation[14] = depth.bits;
    orientation[15] = 0x3F800000;
    func_00124048(words + 8, orientation, rotation);
}
