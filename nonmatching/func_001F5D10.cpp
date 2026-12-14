#include "game_task_layouts.hpp"

extern "C" void* func_0027C1A0(const void*);
extern "C" uint32_t func_0027DC60(void*, const void*);
extern "C" void* func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void func_00124180(const void*, const void*, const void*, const void*);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" void func_0013F530();
extern "C" void func_0025B530(void*);
extern "C" void func_0025B490(void*);

extern "C" uint32_t func_001F5D10(uint32_t* state)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(state);
    GameTaskObject* object = *reinterpret_cast<GameTaskObject**>(b);
    if (func_0027C1A0(b + 0xE0) != 0 ||
        *reinterpret_cast<uint32_t*>(b + 0x264) != object->value_27A) {
        func_0013F530();
        return 0;
    }

    uint32_t* source = reinterpret_cast<uint32_t*>(func_00149BF0(reinterpret_cast<uint8_t*>(object) + 0x28C, 0, 0));
    uint32_t* destination = reinterpret_cast<uint32_t*>(b + 0x10);
    for (uint32_t i = 0; i < 16; ++i)
        destination[i] = source[i];

    void* vector = *reinterpret_cast<void**>(b + 8);
    func_00124180(vector, vector, vector, b + 0x10);
    *reinterpret_cast<int32_t*>(b + 0x40) = static_cast<int32_t>(
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0x110) * 15.0f +
        static_cast<float>(*reinterpret_cast<int32_t*>(b + 0x40)));
    *reinterpret_cast<int32_t*>(b + 0x44) -= 10;
    *reinterpret_cast<int32_t*>(b + 0x48) = static_cast<int32_t>(
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0x118) * 15.0f +
        static_cast<float>(*reinterpret_cast<int32_t*>(b + 0x48)));

    if (func_0027DC60(b + 0x50, b + 0x10) != 0)
        func_0013F530();

    uint8_t* output = *reinterpret_cast<uint8_t**>(b + 0x108);
    for (int32_t i = 0; i < 4; ++i) {
        uint32_t* item = reinterpret_cast<uint32_t*>(func_00149BF0(b + 0x50, 0, 3 - i));
        uint32_t copied[4];
        copied[0] = item[12];
        copied[1] = item[13];
        copied[2] = item[14];
        copied[3] = item[15];
        uint8_t* slot = output + i * 0x30;
        func_00123EF0(slot, copied, b + 0x40);
        *reinterpret_cast<float*>(slot + 0x20) = static_cast<float>(*reinterpret_cast<int32_t*>(b + 8)) * 5.0f;
    }

    source = reinterpret_cast<uint32_t*>(func_00149BF0(reinterpret_cast<uint8_t*>(object) + 0x28C, 0, 0));
    destination = reinterpret_cast<uint32_t*>(b + 0x270);
    for (uint32_t i = 0; i < 16; ++i)
        destination[i] = source[i];
    *reinterpret_cast<int32_t*>(b + 0x2A4) -= 10;

    if (*reinterpret_cast<uint32_t*>(b + 0x2C0) != 0) {
        *reinterpret_cast<uint32_t*>(b + 0x2C0) = 0;
        func_0025B530(object);
        func_0013F530();
    }
    if ((b[0x157] & 0x02) != 0) {
        func_0025B490(object);
        b[0x157] &= 0xFD;
        func_0013F530();
    }
    return 0;
}
