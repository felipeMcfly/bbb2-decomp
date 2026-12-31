#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_leaf_types.hpp"

extern "C" {
uint32_t func_0013F470(void);
float func_0030C0D0(const void*);
void func_00123408(float, void*);
#ifndef _WIN64
void func_00124C48(float*, float, float, float);
#endif
uint32_t func_0030E8B0(void);
void func_00124100(void*, const void*, const void*);
void func_00124180(void*, float, float, float);
void func_00123F20(void*, const void*, const void*);
void func_00124C38(const void*, const void*);
void func_002A9FC0(void*, const void*, const void*, uint32_t, uint16_t, void*, void*);
void func_0013F5A0(const void*);
void func_0013F5B0(const void*, uint32_t);
void func_0013F590(const void*);
void func_0013F570(const void*);
}

extern "C" uint32_t func_002AA430(void* output)
{
    unsigned char* const bytes = static_cast<unsigned char*>(output);
    const uint32_t context = func_0013F470();
    EeVector128 object_matrix[4];
    EeVector128 camera_matrix[4];
    EeVector128 frame_matrix[4];
    EeVector128 packet_matrix[4];
    float point[4];
    float depth = 0.0f;

    object_matrix[0] = *reinterpret_cast<EeVector128*>(context + 0xF0);
    *reinterpret_cast<EeVector128*>(bytes + 0x20) = object_matrix[0];
    func_00124180(reinterpret_cast<void*>(context + 0x10),
                  *reinterpret_cast<float*>(context + 0x50),
                  *reinterpret_cast<float*>(context + 0x50),
                  *reinterpret_cast<float*>(context + 0x50));
    func_00124C38(reinterpret_cast<void*>(context + 0x10), bytes + 0x40);
    func_00123408(func_0030C0D0(reinterpret_cast<const void*>(context + 0x110)), camera_matrix);
    func_00124C48(point, 10.0f, 0.0f, 10.0f);
    const uint32_t material = func_0030E8B0();
    for (int32_t pair = 0, strip = 0; pair < 12; pair += 2, ++strip) {
        func_00124100(frame_matrix, point, camera_matrix);
        for (int32_t row = 0; row < 4; ++row) packet_matrix[row] = camera_matrix[row];
        func_00123F20(frame_matrix, frame_matrix, object_matrix);
        func_002A9FC0(bytes + strip * 0x250 + 0x30, packet_matrix, bytes + 0x20, material,
                      static_cast<uint16_t>(strip * 4), output, 0);

        point[0] -= 20.0f;
        depth += 10.0f;
        point[2] = depth;
        func_00124100(frame_matrix, point, camera_matrix);
        for (int32_t row2 = 0; row2 < 4; ++row2) packet_matrix[row2] = camera_matrix[row2];
        func_00123F20(frame_matrix, frame_matrix, object_matrix);
        func_002A9FC0(bytes + (strip + 1) * 0x250 + 0x30, packet_matrix, bytes + 0x20, material,
                      static_cast<uint16_t>(strip * 4), output, bytes + strip * 0x250 + 0x30);
        point[0] += 20.0f;
    }
    *reinterpret_cast<uint16_t*>(bytes + 0x1BF0) = 0x23;
    func_0013F5A0(reinterpret_cast<const void*>(0x002AA2E0u));
    func_0013F5B0(reinterpret_cast<const void*>(0x002AA1E0u), 0x450);
    func_0013F590(reinterpret_cast<const void*>(0x002AA170u));
    func_0013F570(reinterpret_cast<const void*>(0x002AA120u));
    return 1;
}
