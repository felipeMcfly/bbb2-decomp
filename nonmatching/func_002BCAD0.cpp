#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_002BC9B0(void* object);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" void func_00124200(void* destination, const void* rotation);
extern "C" void func_00123FF0(float scale, void* destination,
                               const void* source);
extern "C" void func_00123F20(void* destination, const void* vector,
                              const void* matrix);
extern "C" void func_00123918(void* object, const void* vector,
                              const void* transform);
extern "C" void func_00124C38(void* object, const void* vector);

extern "C" void func_002BCAD0(const sceVu0FVECTOR vector,
                                const sceVu0FVECTOR rotation,
                                uint32_t value_0, uint32_t value_1,
                                uint32_t value_2, uint32_t value_3,
                                uint32_t value_4)
{
    void* const object = bleach::pc::ee_data_pointer<uint8_t>(func_0013F9F0(
        0x002BC9B0u, 0x290u, 0x240u,
        0x309u, 2u, 0u));
    if (object == 0)
        return;

    float* const position = reinterpret_cast<float*>(
        static_cast<uint8_t*>(object) + 0x40);
    position[0] = vector[0];
    position[1] = vector[1];
    position[2] = vector[2];
    position[3] = vector[3];

    void* const matrix = static_cast<uint8_t*>(object) + 0x50;
    func_00124200(matrix, rotation);
    func_00123FF0(5.0f, matrix, matrix);

    uint32_t* const fields = reinterpret_cast<uint32_t*>(
        static_cast<uint8_t*>(object) + 0x60);
    fields[0] = value_0;
    fields[1] = value_1;
    fields[2] = value_2;
    fields[3] = value_3;
    fields[4] = value_4;

    sceVu0FVECTOR transform;
    func_00123F20(transform, vector, matrix);
    func_00123918(object, vector, transform);
    func_00124C38(object, vector);
}
