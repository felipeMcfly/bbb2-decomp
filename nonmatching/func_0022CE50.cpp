#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0027C1A0(void* object);
extern "C" int32_t func_0027C160(void* object);
extern "C" int32_t func_0027DC60(void* subobject, void* owner);
extern "C" void func_0013F530(void);
extern "C" void func_001484E0(uint32_t handle, float x, float y, float z, float weight);
extern "C" void func_001484C0(uint32_t handle, float x, float y, float z, float weight);
extern "C" void func_00123360(void* destination, uint32_t size);
extern "C" void func_00124090(void* destination, void* source, void* temporary);

extern "C" uint32_t func_0022CE50(void* self)
{
    uint8_t* const object = static_cast<uint8_t*>(self);
    uint8_t temporary[0x40];
    if (func_0027C1A0(object + 0xD0) != 0) {
        func_0013F530();
        return 0;
    }

    const int32_t state = *reinterpret_cast<int32_t*>(object + 0x284);
    if (state == 1) {
        func_0027DC60(object + 0x50, object);
        float* const timer = reinterpret_cast<float*>(object + 0x288);
        *timer -= 0.1f;
        if (*timer < 0.0f) {
            *timer = 0.0f;
            func_0013F530();
        }
        const uint32_t handle = *reinterpret_cast<uint32_t*>(object + 0x54);
        func_001484E0(handle, 1.0f, 1.0f, 1.0f, *timer);
        func_001484C0(handle, 1.0f, 1.0f, 1.0f, *timer);
    } else if (state == 0) {
        func_0027DC60(object + 0x50, object);
        int32_t* const count = reinterpret_cast<int32_t*>(object + 0x254);
        ++*count;
        if (*count < 0x12D && func_0027C160(object + 0xD0) == 0) {
            // The state remains unchanged while the component is active.
        } else {
            *reinterpret_cast<int32_t*>(object + 0x284) = state + 1;
        }
    }

    func_00123360(temporary, 0x80u);
    func_00124090(self, self, temporary);
    return 0;
}
