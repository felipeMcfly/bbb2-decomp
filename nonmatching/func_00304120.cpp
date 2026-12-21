#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void func_002F9C50(uint32_t* values);
extern "C" void func_002F95A0(void* object, uint32_t animation, uint32_t flags, const uint32_t* values);
extern "C" void func_00124C48(uint32_t x, uint32_t y, uint32_t z, sceVu0FVECTOR out);
extern "C" void* func_002D7D10(uint32_t object, uint32_t index, uint32_t item);
extern "C" void func_002F9F80(uint32_t scale, void* destination, void* item, const sceVu0FVECTOR position);
extern "C" void func_002FA030(void* destination, void* source);
extern "C" void func_0013F5A0(uint32_t resource);

extern "C" uint32_t func_00304120(void* object)
{
    uint32_t settings[11];
    sceVu0FVECTOR position;
    uint8_t* bytes = static_cast<uint8_t*>(object);

    func_002F9C50(settings);
    settings[3] = 3;
    settings[0] = 0x3DCCCCCD;
    settings[1] = 0x3FC00000;
    settings[5] = 0x3F333333;
    settings[10] = *reinterpret_cast<uint32_t*>(bytes + 0xA4);

    func_002F95A0(object, *reinterpret_cast<uint32_t*>(bytes + 0xA8), 0, settings);
    func_002F95A0(bytes + 0x4C, *reinterpret_cast<uint32_t*>(bytes + 0xAC), 0, settings);

    if (*reinterpret_cast<uint32_t*>(bytes + 0xA0) != 0) {
        func_00124C48(0x3FA66666, 0x4114CCCD, 0, position);
        void* item = func_002D7D10(*reinterpret_cast<uint32_t*>(bytes + 0xA0), 0, 2);
        func_002F9F80(0x4134CCCD, bytes + 0x0C, item, position);

        func_00124C48(0xC0066666, 0x3FB33333, 0, position);
        item = func_002D7D10(*reinterpret_cast<uint32_t*>(bytes + 0xA0), 0, 2);
        func_002F9F80(0x40466666, bytes + 0x0C, item, position);

        func_00124C48(0x40000000, 0, 0, position);
        item = func_002D7D10(*reinterpret_cast<uint32_t*>(bytes + 0xA0), 0, 0x0D);
        func_002F9F80(0x3FC00000, bytes + 0x0C, item, position);

        func_00124C48(0, 0, 0, position);
        item = func_002D7D10(*reinterpret_cast<uint32_t*>(bytes + 0xA0), 0, 0x0E);
        func_002F9F80(0x3FC00000, bytes + 0x0C, item, position);

        func_00124C48(0x40866666, 0, 0, position);
        item = func_002D7D10(*reinterpret_cast<uint32_t*>(bytes + 0xA0), 0, 0x0E);
        func_002F9F80(0x406CCCCD, bytes + 0x0C, item, position);

        func_00124C48(0x40000000, 0, 0, position);
        item = func_002D7D10(*reinterpret_cast<uint32_t*>(bytes + 0xA0), 0, 0x11);
        func_002F9F80(0x3FC00000, bytes + 0x0C, item, position);

        func_00124C48(0, 0, 0, position);
        item = func_002D7D10(*reinterpret_cast<uint32_t*>(bytes + 0xA0), 0, 0x12);
        func_002F9F80(0x3FC00000, bytes + 0x0C, item, position);

        func_00124C48(0x40866666, 0, 0, position);
        item = func_002D7D10(*reinterpret_cast<uint32_t*>(bytes + 0xA0), 0, 0x12);
        func_002F9F80(0x406CCCCD, bytes + 0x0C, item, position);
        func_002FA030(bytes + 0x58, bytes + 0x0C);
    }

    func_0013F5A0(0x00304440);
    return 1;
}
