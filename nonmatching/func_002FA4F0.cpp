#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafObject2FA4F0
{
    uint8_t unknown_000_00B[0x0C];
    sceVu0FVECTOR position_00C;
    uint8_t unknown_01C_16F[0x154];
    uint32_t value_170;
    uint32_t value_174;
    uint32_t value_178;
    uint32_t value_17C;
    uint32_t value_180;
};

extern "C" int32_t func_0026D880(void* resource);
extern "C" void func_002F9C50(void* output);
extern "C" void func_002F95A0(GameLeafObject2FA4F0* object, uint32_t a, uint32_t b, void* output);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR output);
#endif
extern "C" uint32_t func_002D7D10(uint32_t resource, int32_t unknown, int32_t index);
extern "C" void func_002F9F80(float amount, sceVu0FVECTOR position, uint32_t frame,
                                sceVu0FVECTOR offset);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_002FA840();

extern "C" uint32_t func_002FA4F0(GameLeafObject2FA4F0* object)
{
    if (object->value_170 != 0 &&
        (func_0026D880((uint8_t*)(uintptr_t)object->value_170 + 0x780) == 0 ||
         func_0026D880((uint8_t*)(uintptr_t)object->value_170 + 0x7A0) == 0)) {
        return 0;
    }

    sceVu0FVECTOR work;
    sceVu0FVECTOR offset;
    func_002F9C50(offset);
    func_002F95A0(object, object->value_17C, object->value_180, work);
    if (object->value_174 != 0) {
        uint32_t frame;
        func_00124C48(-6.6f, -15.5f, 0.0f, offset);
        frame = func_002D7D10(object->value_174, 0, 1);
        func_002F9F80(16.8f, object->position_00C, frame, offset);
        func_00124C48(-0.4f, 2.4f, 0.0f, offset);
        frame = func_002D7D10(object->value_174, 0, 3);
        func_002F9F80(4.0f, object->position_00C, frame, offset);
        func_00124C48(4.9f, -3.9f, 0.0f, offset);
        frame = func_002D7D10(object->value_174, 0, 1);
        func_002F9F80(6.4f, object->position_00C, frame, offset);
        func_00124C48(-0.3f, -1.0f, 0.5f, offset);
        frame = func_002D7D10(object->value_174, 0, 0x0E);
        func_002F9F80(2.3f, object->position_00C, frame, offset);
        func_00124C48(3.1f, -1.5f, 0.6f, offset);
        frame = func_002D7D10(object->value_174, 0, 0x12);
        func_002F9F80(3.9f, object->position_00C, frame, offset);
    }
    func_0013F5A0((uint32_t)(uintptr_t)&func_002FA840);
    return 1;
}
