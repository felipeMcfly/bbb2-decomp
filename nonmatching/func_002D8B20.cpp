#include "ee_vu0_types.hpp"

extern "C" void func_0030AAF0(uint32_t, float, float);
extern "C" void func_0030AC60(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0030AA30(uint32_t, uint32_t);
extern "C" void func_0030ABB0(uint32_t, int32_t, int32_t);
extern "C" void func_0030ABF0(uint32_t, uint32_t);
extern "C" void func_00306E40(void*, uint32_t, uint32_t, uint32_t);

extern "C" void func_002D8B20(void* owner, const uint32_t* arguments)
{
    uint8_t* const record = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(arguments[3]));
    const uint32_t resource = arguments[0];
    func_0030AAF0(resource, *reinterpret_cast<float*>(record + 0x94),
                  *reinterpret_cast<float*>(record + 0x94));
    const uint32_t opacity = record[0xB5];
    func_0030AC60(resource, opacity, opacity, opacity);
    func_0030AA30(resource, (*reinterpret_cast<uint32_t*>(record + 0x88) & 4u) != 0u);
    func_0030ABB0(resource,
        (static_cast<int32_t>(*reinterpret_cast<int16_t*>(record + 0xA4)) +
         static_cast<int32_t>(*reinterpret_cast<int16_t*>(record + 0x00))) * 16,
        (static_cast<int32_t>(*reinterpret_cast<int16_t*>(record + 0xA6)) +
         static_cast<int32_t>(*reinterpret_cast<int16_t*>(record + 0x02)) +
         static_cast<int32_t>(*reinterpret_cast<int16_t*>(record + 0x84))) * 16);

    uint32_t alpha = record[0xB4];
    if ((alpha & 0x80u) != 0u) {
        alpha = ((alpha >> 1) | (alpha & 1u)) * 2u;
    }
    float scaled = static_cast<float>(alpha) * *reinterpret_cast<float*>(record + 0x90);
    if (scaled >= 2147483520.0f) {
        scaled -= 2147483520.0f;
    }
    func_0030ABF0(resource, static_cast<uint32_t>(static_cast<int32_t>(scaled)) & 0xFFu);
    func_00306E40(owner, resource, arguments[2], arguments[1]);
}
