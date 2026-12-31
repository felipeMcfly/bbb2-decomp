#include <bit>

#include "ee_integer_types.hpp"

extern "C" uint32_t func_0016F170(...);
extern "C" void func_0027EC70(...);
extern "C" void func_0027DDD0(...);
extern "C" void func_0027DC60(...);
extern "C" void func_00124C48(...);
extern "C" void func_0027C990(...);
extern "C" void func_0027C980(...);
extern "C" void func_0027C8B0(...);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(...);
extern "C" int32_t func_0030C270(...);
extern "C" void func_0027C4D0(...);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_0013F5A0(...);
extern "C" void func_0013F5B0(...);
extern "C" void func_0013F590(...);
extern "C" void func_0013F570(...);

extern "C" uint32_t func_00209800(void* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    uint32_t* words = reinterpret_cast<uint32_t*>(object);
    int32_t type = *reinterpret_cast<int32_t*>(bytes + 0xB4);
    if (type == 2) {
        words[0x330 / 4] = 0x40200000;
        words[0x334 / 4] = 0x3DCCCCCD;
        words[0x338 / 4] = 0x3F000000;
    } else if (type == 1) {
        words[0x330 / 4] = 0x3F800000;
        words[0x334 / 4] = 0x3CA3D70A;
        words[0x338 / 4] = 0x3FC00000;
        words[0x33C / 4] = 0x5A;
    } else if (type == 0) {
        words[0x330 / 4] = 0x3F800000;
        words[0x334 / 4] = 0x3D23D70A;
        words[0x338 / 4] = 0x3F800000;
    }

    uint32_t a = func_0016F170(0xB00, 0);
    uint32_t b = func_0016F170(0xB00, 1);
    func_0027EC70(a, b, 6, bytes + 0x40, 0, 0);
    a = func_0016F170(0xB00, 5);
    b = func_0016F170(0xB00, 1);
    func_0027DDD0(bytes + 0xC0, a, b, *reinterpret_cast<uint16_t*>(bytes + 0xB4), object);
    func_0027DC60(bytes + 0xC0, object);
    func_00124C48(0, 0, 0, bytes + 0x2C0);
    *reinterpret_cast<float*>(bytes + 0x2D0) = *reinterpret_cast<float*>(bytes + 0x338) * 3.0f;
    func_00124C48(0, 0, 0, bytes + 0x2E0);
    func_00124C48(0, 0, 0, bytes + 0x2F0);
    *reinterpret_cast<float*>(bytes + 0x300) = *reinterpret_cast<float*>(bytes + 0x338) * 5.0f;
    *reinterpret_cast<uint16_t*>(bytes + 0x304) = 0;
    func_00124C48(0, 0, 0, bytes + 0x310);
    *reinterpret_cast<float*>(bytes + 0x320) = *reinterpret_cast<float*>(bytes + 0x338) * 5.5f;
    *reinterpret_cast<uint16_t*>(bytes + 0x324) = 0;
    func_0027C990(bytes + 0x140, bytes + 0x30, bytes + 0x80, 300);
    func_0027C980(bytes + 0x140, bytes + 0x2C0, 1);
    func_0027C8B0(bytes + 0x140, words[0xA8 / 4], bytes + 0x2E0, 1, 0);
    func_0027C720(bytes + 0x140, words[0xA0 / 4], words[0xA4 / 4]);
    func_0027C6F0(bytes + 0x140, words[0xAC / 4]);
    int32_t mode = func_0030C270(words[0xA0 / 4], words[0xA4 / 4]);
    func_0027C4D0(bytes + 0x140, words[0xA8 / 4], *(bytes + mode + 0x1A), bytes + 0x310, 1);
    func_00123FF0(std::bit_cast<float>(static_cast<uint32_t>(words[0x330 / 4])), bytes + 0x90, bytes + 0x90);
    func_0013F5A0(0x209380);
    func_0013F5B0(0x209280, 0x450);
    func_0013F590(0x209270);
    func_0013F570(0x209240);
    return 1;
}
