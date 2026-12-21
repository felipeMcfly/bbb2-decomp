#include "ee_vu0_types.hpp"

extern "C" {
float func_0030C0D0(const sceVu0FVECTOR* vector);
void func_00123408(float angle, sceVu0FMATRIX* matrix);
void func_00124180(sceVu0FMATRIX* matrix, float x, float y, float z);
void func_00124C38(sceVu0FMATRIX* matrix, const sceVu0FVECTOR* vector);
void* func_0016F170(uint16_t model, uint16_t animation);
void func_0027DDD0(void* destination, void* first, void* second,
                   uint32_t flags, sceVu0FMATRIX* transform);
void func_0027C990(void* destination, void* position, void* origin, int32_t duration);
void func_0027C8B0(void* destination, uint32_t value, const void* text,
                   uint32_t enabled, uint32_t flags);
void func_0027C720(void* destination, uint32_t first, uint32_t second);
void func_0027C6F0(void* destination, uint32_t value);
void func_0027C5C0(void* destination, const sceVu0FMATRIX* matrix);
void func_0013F5A0(const void* data);
void func_0013F5B0(const void* data, uint32_t size);
void func_0013F590(const void* data);
void func_0013F570(const void* data);
extern const uint8_t global_00333220[];
extern const uint8_t global_002CDE90[];
extern const uint8_t global_002CDE50[];
extern const uint8_t global_002CDE40[];
extern const uint8_t global_002CDE10[];
}

extern "C" int32_t func_002CE260(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    sceVu0FVECTOR* vectors = reinterpret_cast<sceVu0FVECTOR*>(bytes);
    vectors[2][0] = vectors[0][0];
    vectors[2][1] = vectors[0][1];
    vectors[2][2] = vectors[0][2];
    vectors[2][3] = vectors[0][3];
    const float angle = func_0030C0D0(vectors + 3);
    sceVu0FMATRIX transform;
    func_00123408(angle, &transform);
    func_00124180(&transform, 1.0f, 1.0f, 0.0f);
    func_00124C38(&transform, vectors + 2);
    void* first = func_0016F170(0x2700, 6);
    void* second = func_0016F170(0x2700, 1);
    func_0027DDD0(bytes + 0x60, first, second, 0, &transform);
    vectors[1][0] = vectors[0][0];
    vectors[1][1] = vectors[0][1];
    vectors[1][2] = vectors[0][2];
    vectors[1][3] = vectors[0][3];
    func_0027C990(bytes + 0xE0, vectors + 1, vectors + 2, 300);
    func_0027C8B0(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0x48),
                  global_00333220, 1, 0);
    func_0027C720(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0x40),
                  *reinterpret_cast<uint32_t*>(bytes + 0x44));
    func_0027C6F0(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0x4C));
    const float final_angle = func_0030C0D0(vectors + 3);
    func_00123408(final_angle, &transform);
    func_0027C5C0(bytes + 0xE0, &transform);
    func_0013F5A0(global_002CDE90);
    func_0013F5B0(global_002CDE50, 0x450);
    func_0013F590(global_002CDE40);
    func_0013F570(global_002CDE10);
    return 1;
}
