#include "ee_leaf_types.hpp"

extern "C" void func_0025FBF0(uint32_t resource, int32_t value);
extern "C" uint32_t func_001B1AA0(uint16_t id);
extern "C" void* func_00149BF0(void* source, int32_t start, int32_t count);
extern "C" void func_002D1780(void* destination, void* source, void* scratch,
                                uint16_t id, int32_t mode, uint16_t width, uint16_t height);
extern "C" void func_0026D830(void* object);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_00238750();
extern "C" void func_002386E0();
extern "C" const uint8_t global_0032E6E8[];

struct GameLeafLookupRecord2389D0
{
    uint32_t first_00;
    uint32_t second_04;
    uint8_t unknown_08_13[0x0C];
};

extern "C" uint32_t func_002389D0(uint8_t* object)
{
    func_0025FBF0(*(uint32_t*)(object + 0x14), 0);
    *(uint32_t*)(object + 0x50) = func_001B1AA0(*(uint16_t*)(object + 0x0C));

    uint16_t id = *(uint16_t*)(object + 0x0C);
    const GameLeafLookupRecord2389D0* table =
        (const GameLeafLookupRecord2389D0*)global_0032E6E8;
    if (id != 0x3000 && id < 0x24 && table[id].first_00 != 0) {
        void* scratch = func_00149BF0(object + 0x10, 0, 0x15);
        func_002D1780(object + 0x58, object + 0x10, scratch, id, 0,
                      *(uint16_t*)(object + 0x54), *(uint16_t*)(object + 0x56));
    }
    if (id < 0x24 && table[id].second_04 != 0) {
        void* scratch = func_00149BF0(object + 0x10, 0, 0x16);
        func_002D1780(object + 0x78, object + 0x10, scratch, id, 1,
                      *(uint16_t*)(object + 0x54), *(uint16_t*)(object + 0x56));
    }
    if (id == 0x3000) {
        func_0026D830(object + 0x78);
    }
    func_0013F5A0((uint32_t)(uintptr_t)&func_00238750);
    func_0013F590((uint32_t)(uintptr_t)&func_002386E0);
    return 1;
}
