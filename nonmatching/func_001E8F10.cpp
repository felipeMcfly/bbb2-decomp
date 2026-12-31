#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00149BF0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(uint32_t, uint32_t, uint32_t);

extern "C" void func_001E8F10(uint32_t p0, uint32_t p1, uint32_t p2)
{
    uint32_t object = func_0013F9F0(0x001E8EC0, 0x210, 0x240, 0x309, 2, 6);
    if (object == 0) return;
    uint32_t* fields = reinterpret_cast<uint32_t*>(object);
    fields[0] = p0;
    fields[1] = p1;
    fields[2] = p2;
    uint32_t source = func_00149BF0(fields[0] + 0x28C, 0, 0);
    uint32_t* src = reinterpret_cast<uint32_t*>(source);
    uint32_t* dst = reinterpret_cast<uint32_t*>(object + 0x10);
    for (int i = 0; i < 8; ++i) {
        dst[i * 2] = src[i * 2];
        dst[i * 2 + 1] = src[i * 2 + 1];
    }
    func_00123FF0(8.0f, reinterpret_cast<void*>(static_cast<uintptr_t>(object + 0x60)), reinterpret_cast<const void*>(static_cast<uintptr_t>(fields[0] + 0x110)));
    func_00123F20(object + 0x40, object + 0x40, object + 0x60);
    for (int i = 0; i < 4; ++i)
        fields[0x50 / 4 + i] = fields[0x40 / 4 + i];
}
