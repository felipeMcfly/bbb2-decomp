#include "game_effect_layouts.hpp"

extern "C" void func_0023A2D0(...);
extern "C" void func_0011BEF8(...);
extern "C" void func_0023A1A0(...);
extern "C" void func_0023A080(...);
extern "C" void func_0030C020(...);
extern "C" void func_00124C48(...);
extern "C" void func_001241C8(...);
extern "C" void func_0013F5A0(...);
extern "C" void func_0013F5B0(...);
extern "C" void func_0013F590(...);
extern "C" void func_0013F570(...);

extern "C" volatile uint32_t global_00340908;
extern "C" volatile uint32_t global_0034090C;
extern "C" volatile uint32_t global_00340914;
extern "C" volatile uint32_t global_00340918;
extern "C" volatile uint32_t global_00340910;
extern "C" uint8_t global_00389080[];
extern "C" uint8_t global_003893E0[];
extern "C" uint8_t global_003894C0[];
extern "C" uint8_t global_00389800[];
extern "C" uint8_t global_00389870[];
extern "C" uint8_t global_00389B90[];

extern "C" uint32_t func_002377C0(GameContextWide* context)
{
    int16_t index = 0;
    for (int32_t offset = 0; index < 8; ++index, offset += 0x6C) {
        func_0023A2D0(global_00389080 + offset, index);
    }
    func_0011BEF8(global_003893E0, global_00340908 * 0x6C + 0x00389080, 0x6C);
    global_00340914 = 0;
    global_00340918 = 0;

    index = 0;
    for (int32_t offset = 0; index < 8; ++index, offset += 0x68) {
        func_0023A1A0(global_003894C0 + offset, index);
    }
    func_0011BEF8(global_00389800, global_0034090C * 0x68 + 0x003894C0, 0x68);

    index = 0;
    for (int32_t offset = 0; index < 8; ++index, offset += 0x64) {
        func_0023A080(global_00389870 + offset, index);
    }
    func_0011BEF8(global_00389B90, global_00340910 * 0x64 + 0x00389870, 0x64);
    func_0030C020(context);
    func_00124C48(0, 0xC1A00000, 0xC2480000, context);

    uint8_t* bytes = reinterpret_cast<uint8_t*>(context);
    func_00124C48(0, 0, 0, bytes + 0x70);
    for (int offset = 0x80; offset <= 0x90; offset += 0x10) {
        for (int j = 0; j < 16; ++j) bytes[offset + j] = bytes[0x70 + j];
    }
    func_00124C48(0, 0, 0, bytes + 0xA0);
    for (int offset = 0xB0; offset <= 0xC0; offset += 0x10) {
        for (int j = 0; j < 16; ++j) bytes[offset + j] = bytes[0xA0 + j];
    }
    bytes[0x200] = 0;
    bytes[0x204] = 0xFF;
    *reinterpret_cast<uint32_t*>(bytes + 0x684) = 0x3F800000;
    func_001241C8(bytes + 0x20);
    context->value_1D8 = 1.0f;
    context->value_1DC = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x688) = 0x41700000;
    *reinterpret_cast<uint32_t*>(bytes + 0x68C) = 0x437A0000;
    *reinterpret_cast<uint32_t*>(bytes + 0x694) = 0xC1A00000;
    *reinterpret_cast<uint32_t*>(bytes + 0x69C) = 0xC3340000;
    *reinterpret_cast<uint32_t*>(bytes + 0x698) = 0xC3E60000;
    context->state_681 = 0;
    global_00340904 = context;

    func_0013F5A0(0x2374D0);
    func_0013F5B0(0x234F30, 0x800);
    func_0013F590(0x234EC0);
    func_0013F570(0x234EB0);
    return 1;
}
