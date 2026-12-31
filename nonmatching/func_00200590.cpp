#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_00153140(const void* object);
extern "C" float func_00131960(void);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR out, float x, float y, float z);
#endif
extern "C" void func_00123FF0(float scale, const void* source, void* destination);
extern "C" void* func_001BE800(void);
extern "C" void func_001C0500(float value, void* output, void* resource,
                                const sceVu0FVECTOR position,
                                const sceVu0FVECTOR direction, uint32_t type);
extern "C" void func_001C04F0(void* object);
extern "C" void func_001C06B0(void* object);
extern "C" void func_00291940(float value, uint32_t type, void* object,
                                uint32_t arg3, uint32_t arg4);

extern "C" int32_t func_00200590(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    sceVu0FVECTOR position;
    sceVu0FVECTOR direction;
    uint8_t parameter_block[0x20];
    uint8_t output[0x40];
    float* const source = reinterpret_cast<float*>(static_cast<uintptr_t>(func_00153140(bytes + 0x10)));
    int16_t iteration = 0;

    *reinterpret_cast<uint32_t*>(bytes) = 1;
    do
    {
        position[0] = source[0];
        position[1] = source[1];
        position[2] = source[2];
        position[3] = source[3];
        position[0] += (func_00131960() - 0.5f) * 2.5f;
        position[1] -= func_00131960() * 5.0f + 3.0f;
        position[2] += (func_00131960() - 0.5f) * 2.5f;
        func_00124C48(direction, (func_00131960() - 0.5f) * 5.0f,
                      -0.8f - func_00131960() * 1.2f,
                      (func_00131960() - 0.5f) * 5.0f);
        func_00123FF0(func_00131960() * 0.2f + 0.2f, direction, direction);
        func_001C0500(0.0f, output, func_001BE800(), position, direction, 0x2Du);
        func_00124C48(reinterpret_cast<float*>(parameter_block), 0.9f, 1.0f, 0.9f);
        *reinterpret_cast<uint32_t*>(output + 0x34) = 0x3CA3D70Au;
        *reinterpret_cast<uint32_t*>(parameter_block + 0x18) >>= 1;
        *reinterpret_cast<uint32_t*>(parameter_block + 0x1C) >>= 1;
        func_001C04F0(output);
        func_001C06B0(output);
        ++iteration;
    } while (iteration < 10);

    func_00291940(70.0f, 0x54u, source, 0u, 0x80u);
    return 0;
}
