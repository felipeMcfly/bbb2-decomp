#include "game_leaf_wave_slice_continuation.hpp"

extern "C" void func_002F9C50(void* descriptor);
extern "C" uint32_t func_002D7D10(uint32_t resource, uint32_t selector,
                                  uint32_t kind);
extern "C" void func_002F95A0(void* object, uint32_t first,
                               uint32_t second, const void* descriptor);
extern "C" void func_002F9780(void* object, uint32_t first, uint32_t second);
extern "C" void func_0013F5A0(const uint8_t* name);
extern "C" const uint8_t global_002FBC60[];

extern "C" int32_t func_002FB980(GameLeafObject2FB980* object)
{
    uint32_t descriptor[8];
    func_002F9C50(descriptor);

    descriptor[0] = 0x3F800000u;
    descriptor[1] = 0x40000000u;
    descriptor[2] = 0x3FC00000u;
    descriptor[3] = 10;
    descriptor[4] = 0x3DCCCCCDu;
    descriptor[5] = 0xBC23D70Au;
    descriptor[6] = 0x3C23D70Au;
    const uint32_t first = func_002D7D10(object->resource_C0, 0, 3);
    const uint32_t second = func_002D7D10(object->resource_C0, 0, 4);
    func_002F95A0(object, first, second, descriptor);

    const uint32_t third = func_002D7D10(object->resource_C0, 0, 5);
    const uint32_t fourth = func_002D7D10(object->resource_C0, 0, 6);
    func_002F95A0(reinterpret_cast<uint8_t*>(object) + 0x4C,
                  third, fourth, descriptor);
    if ((object->flags_CC & 0x80u) != 0)
    {
        for (uint32_t outer = 0; outer < 0x1E; ++outer)
            for (uint32_t inner = 0; inner < 2; ++inner)
                func_002F9780(reinterpret_cast<uint8_t*>(object) +
                                  inner * 0x4C,
                              0, 0);
    }
    func_0013F5A0(global_002FBC60);
    return 1;
}
