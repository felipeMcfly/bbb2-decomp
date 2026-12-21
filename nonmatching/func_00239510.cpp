#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_0030FF50(void* output, uint32_t key, uint32_t flags, void* context);
extern "C" void* func_002CB350(uint32_t key);
extern "C" void func_00123F20(void* output, const void* source, uint32_t count);
extern "C" float func_00123128(const void* matrix, const void* point);
extern "C" void func_001241C8(void* matrix);
extern "C" void func_00124C38(void* destination, const void* source);
extern "C" void func_0027EF30(uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0024BE60(void);
extern "C" void func_0013F530(void);

extern "C" uint32_t func_00239510(void* self)
{
    uint8_t* const object = static_cast<uint8_t*>(self);
    sceVu0FVECTOR transformed;
    uint8_t temporary_matrix[0x30];
    uint8_t output_matrix[0x30];
    void* const resource = func_0030FF50(temporary_matrix, 0x7809u, 0u, object + 0x30);
    if (resource == 0) {
        return 0;
    }
    void* const data = func_002CB350(*reinterpret_cast<uint32_t*>(
        static_cast<uint8_t*>(resource) + 0x28));
    if (data == 0) {
        return 0;
    }

    uint8_t* const entries = static_cast<uint8_t*>(data);
    const uint8_t entry_count = *(entries + 0x534);
    int32_t index = 0;
    int32_t offset = 0;
    while (index < entry_count) {
        func_00123F20(temporary_matrix,
                      reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(entries + 0x530) + offset),
                      *reinterpret_cast<uint32_t*>(entries + 0x52C));
        const float distance = func_00123128(temporary_matrix, object + 0x30);
        const float limit = *reinterpret_cast<float*>(
            *reinterpret_cast<uint32_t*>(entries + 0x530) + offset + 0x10);
        if (distance < limit + 8.0f) {
            func_001241C8(output_matrix);
            func_00124C38(output_matrix, temporary_matrix);
            func_0027EF30(0x20u, output_matrix, 0u, 0u);
            func_00291940(70.0f, 0x26u, &transformed, 0u, 0x80u);
            func_0024BE60();
            func_0013F530();
            return 0;
        }
        ++index;
        offset += 0x20;
    }
    return 0;
}
