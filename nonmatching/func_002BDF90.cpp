#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_leaf_types.hpp"

extern "C" {
void* func_0013F470(void);
void func_00123360(void*, int32_t);
#ifndef _WIN64
void func_00124C48(float, float, float, void*);
#endif
void func_00124100(void*, void*, void*);
float func_00122FD8(float);
void func_00123F20(void*, void*, void*);
void func_001241C8(void*);
void func_00124C38(void*, void*);
void func_002B8E30(void*);
void* func_0016F170(int32_t, int32_t);
void func_0027DDD0(void*, void*, void*, int32_t, void*);
void func_0027E7E0(void*, void*, int32_t, void*, int32_t, int32_t);
void func_0027C990(void*, void*, void*, int32_t);
void func_0027C980(void*, uint32_t, int32_t);
void func_0027C8B0(void*, uint32_t, uint32_t, int32_t, int32_t);
void func_0027C720(void*, uint32_t, uint32_t);
void func_0027C6F0(void*, uint32_t);
void func_0013F5A0(uint32_t);
void func_0013F5B0(uint32_t, uint32_t);
void func_0013F590(uint32_t);
void func_0013F570(uint32_t);
}

extern "C" uint32_t func_002BDF90(void* object)
{
    unsigned char* bytes = static_cast<unsigned char*>(object);
    unsigned char* system = static_cast<unsigned char*>(func_0013F470());
    *reinterpret_cast<float*>(bytes + 0x2A8) = 10.0f;
    *reinterpret_cast<float*>(bytes + 0x2AC) = 1.0f;
    if (*reinterpret_cast<int32_t*>(system + 0x498) == 0) {
        *reinterpret_cast<uint16_t*>(bytes + 0x2A2) =
            static_cast<uint16_t>(bytes[0x41]) * 0x555;
    } else {
        *reinterpret_cast<uint16_t*>(bytes + 0x2A2) =
            static_cast<uint16_t>(bytes[0x41]) * 0x333;
    }

    unsigned char matrix[0x40];
    EeVector128 direction;
    func_00123360(matrix, *reinterpret_cast<int16_t*>(bytes + 0x2A0) +
                           *reinterpret_cast<int16_t*>(bytes + 0x2A2));
    func_00124C48(0.0f, 0.0f, -*reinterpret_cast<float*>(bytes + 0x2A8), &direction);
    func_00124100(bytes + 0x2D0, &direction, matrix);
    const float angle = static_cast<float>(
        static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(bytes + 0x2A4)) +
        static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(bytes + 0x2A2))) /
        4096.0f * 6.2831855f;
    *reinterpret_cast<float*>(bytes + 0x2D4) =
        *reinterpret_cast<float*>(bytes + 0x2AC) * func_00122FD8(angle) * 10.0f - 15.0f;
    func_00123F20(bytes + 0x2D0, bytes + 0x2D0, system + 0xF0);
    func_001241C8(bytes + 0x260);
    func_00124C38(bytes + 0x260, object);
    const uint32_t extent = *reinterpret_cast<int32_t*>(system + 0x498) == 0 ? 0x24 : 0x1E;
    *reinterpret_cast<uint32_t*>(bytes + 0x34) = extent;
    func_002B8E30(system);

    void* first = func_0016F170(0x3000, 3);
    void* second = func_0016F170(0x3000, 1);
    func_0027DDD0(bytes + 0x50, first, second, 0, bytes + 0x260);
    first = func_0016F170(0x3000, 0);
    second = func_0016F170(0x3000, 1);
    func_0027E7E0(first, second, 8, bytes + 0x260, 0, 0);

    unsigned char* render = bytes + 0xD0;
    func_0027C990(render, object, bytes + 0x10, -1);
    func_0027C980(render, 0x003318A0, 1);
    func_0027C8B0(render, *reinterpret_cast<uint32_t*>(bytes + 0x38),
                  0x003318C0, 1, 0);
    func_0027C720(render, *reinterpret_cast<uint32_t*>(bytes + 0x30),
                  *reinterpret_cast<uint32_t*>(bytes + 0x34));
    func_0027C6F0(render, *reinterpret_cast<uint32_t*>(bytes + 0x44));
    func_0013F5A0(0x002BCD70);
    func_0013F5B0(0x002BCC80, 0x450);
    func_0013F590(0x002BCC50);
    func_0013F570(0x002BCBF0);
    return 1;
}
