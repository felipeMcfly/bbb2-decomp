#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
#ifndef _WIN64
extern "C" int func_0012E880();
#endif
extern "C" void func_00309940(uint32_t, uint32_t, uint32_t, uint32_t, float*, uint8_t*, uint64_t, uint8_t, uint64_t, uint8_t);
extern "C" uint64_t func_00135DD0(uint32_t);
extern "C" uint64_t func_00136670(uint64_t, uint64_t);
extern "C" void func_00135D90(uint64_t);

extern "C" uint64_t func_00309590(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                   float dx, float dy, uint32_t a6, int* descriptor,
                                   uint8_t* mode, uint64_t a9, uint64_t a10, uint8_t flags,
                                   int16_t* margins)
{
    const int half_width = func_0012E890() >> 1;
    const int half_height = func_0012E880() >> 1;
    uint32_t model_word = *reinterpret_cast<uint32_t*>(descriptor);
    uint8_t* model = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(model_word));
    const int index = *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(descriptor) + 10);
    const int item = *reinterpret_cast<int16_t*>(model + *reinterpret_cast<int32_t*>(model + 0x18) + index * 0x20);
    const uint16_t count = *reinterpret_cast<uint16_t*>(model + *reinterpret_cast<int32_t*>(model + 0x10) + item * 12 + 2);
    float points[12];
    float min_x = 0.0f, min_y = 0.0f, max_x = 0.0f, max_y = 0.0f;
    int i;
    if (count != 0) {
        for (i = 0; i < count; ++i) {
            float* p = points;
            func_00309940(a0, a1, a2, a3, points, mode, a9,
                          mode[0x14], a10, flags);
            points[0] += dx; points[2] += dy; points[4] += dx;
            points[6] += dy; points[8] += dx; points[10] += dy;
            points[1] += dy; points[3] += dx; points[5] += dy;
            points[7] += dx; points[9] += dy; points[11] += dx;
            if (i == 0) { min_x = points[0]; max_x = points[0]; min_y = points[1]; max_y = points[1]; }
            int j;
            for (j = 0; j < 4; ++j) {
                const float x = p[j * 2], y = p[j * 2 + 1];
                if (x < min_x) min_x = x;
                if (max_x < x) max_x = x;
                if (y < min_y) min_y = y;
                if (max_y < y) max_y = y;
            }
        }
    }
    int left = static_cast<int>(min_x) + margins[0] + half_width;
    int top = static_cast<int>(min_y) + margins[1] + half_height;
    int right = static_cast<int>(max_x) + margins[2] + half_width;
    int bottom = static_cast<int>(max_y) + margins[3] + half_height;
    if (left < 0) left = 0;
    if (right >= half_width * 2) right = half_width * 2 - 1;
    if (top < 0) top = 0;
    if (bottom >= half_height * 2) bottom = half_height * 2 - 1;
    uint64_t packed = (static_cast<uint64_t>(bottom) << 48) |
                      (static_cast<uint64_t>(top) << 32) |
                      static_cast<uint32_t>(left) |
                      (static_cast<uint64_t>(right) << 16);
    uint64_t result = func_00136670(func_00135DD0(a6), packed);
    func_00135D90(result);
    return result;
}
