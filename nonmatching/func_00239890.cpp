#include "ee_integer_types.hpp"

extern "C" uint32_t func_0024C590(...);
extern "C" uint32_t func_001BE870(void);
extern "C" uint32_t func_0014E440(uint32_t, int16_t);
extern "C" uint32_t func_001BEAE0(uint32_t, uint32_t);
extern "C" void func_0027DDD0(...);
extern "C" void func_0027DC60(...);
extern "C" void func_0027EC70(...);
extern "C" uint32_t func_0016F1A0(void);
extern "C" uint32_t func_00137D70(...);
extern "C" void func_0014B3B0(void*, void*, uint32_t);
extern "C" void func_0013F5A0(...);
extern "C" void func_0013F5B0(...);
extern "C" void func_0013F590(...);
extern "C" void func_0013F570(...);

extern "C" uint32_t func_00239890(uint32_t* object)
{
    if (func_0024C590() != 0) {
        return 0;
    }

    object[0x38] = func_001BE870();
    uint8_t* source = reinterpret_cast<uint8_t*>(func_0014E440(
        object[0x38], *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object[0x10]) + 0x14)));
    for (int i = 0; i < 8; ++i) {
        uint32_t* destination = object + i * 2;
        uint32_t* pair = reinterpret_cast<uint32_t*>(source) + i * 2;
        destination[0] = pair[0];
        destination[1] = pair[1];
    }

    uint32_t a = func_001BEAE0(4, 2);
    uint32_t b = func_001BEAE0(4, 1);
    func_0027DDD0(object + 0x14, a, b, 0, object);
    func_0027DC60(object + 0x14, object);
    a = func_001BEAE0(4, 0);
    b = func_001BEAE0(4, 1);
    func_0027EC70(a, b, 1, object, 0, 0);
    func_0014B3B0(object + 0x44, reinterpret_cast<void*>(static_cast<uintptr_t>(func_00137D70(func_0016F1A0()))), 0);

    object[0x4B] = 0x40A00000;
    object[0x4C] = 0x40A00000;
    object[0x50] = 0x3F000000;
    object[0x51] = 0xBF800000;
    object[0x52] = 0x3F800000;
    uint8_t* objectBytes = reinterpret_cast<uint8_t*>(object);
    uint8_t* inputBytes = reinterpret_cast<uint8_t*>(object[0x10]);
    for (int offset = 0x14; offset <= 0x32; offset += 2) {
        *reinterpret_cast<uint16_t*>(objectBytes + 0xE4 + offset - 0x14) =
            *reinterpret_cast<uint16_t*>(inputBytes + offset);
    }

    object[0x41] = 0;
    uint16_t tableIndex = *reinterpret_cast<uint16_t*>(objectBytes + 0xE6);
    uint32_t record = func_0014E440(object[0x38], tableIndex);
    uint32_t* recordWords = reinterpret_cast<uint32_t*>(record);
    object[0x34] = recordWords[0x30 / 4];
    object[0x35] = recordWords[0x34 / 4];
    object[0x36] = recordWords[0x38 / 4];
    object[0x37] = recordWords[0x3C / 4];

    func_0013F5A0(0x239660);
    func_0013F5B0(0x239510, 0x430);
    func_0013F590(0x239420);
    func_0013F570(0x239410);
    return 1;
}
