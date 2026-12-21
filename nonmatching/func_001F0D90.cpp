#include "game_task_layouts.hpp"

extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_00149DF0(GameTaskObject*, uint32_t, float, uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_00148560(uint32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_001F0D90(GameTaskObject* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    uint32_t first = func_0016F170(0x2A00, 2);
    uint32_t second = func_0016F170(0x2A00, 1);
    func_0027EC70(first, second, 0, bytes + 0x20, 0, 0);
    uint32_t third = func_0016F170(0x2A00, 3);
    func_00149DF0(object, third, 6.0f, 0);
    func_00148620(*reinterpret_cast<uint32_t*>(bytes + 4));
    func_00148560(*reinterpret_cast<uint32_t*>(bytes + 4));
    first = func_0016F170(0x2A00, 5);
    second = func_0016F170(0x2A00, 1);
    func_0027DDD0(bytes + 0xE0, first, second, 0, bytes + 0x380);
    func_0027DC60(bytes + 0xE0, bytes + 0x380);
    first = func_0016F170(0x2A00, 4);
    second = func_0016F170(0x2A00, 1);
    func_0027DDD0(bytes + 0x160, first, second, 0, bytes + 0x3C0);
    func_0027DC60(bytes + 0x160, bytes + 0x3C0);
    func_0027C990(bytes + 0x1E0, bytes + 0x50, bytes + 0x50, 300);
    func_0027C8B0(bytes + 0x1E0, *reinterpret_cast<uint32_t*>(bytes + 0xC8),
                  0x0032C710, 1, 0);
    func_0027C720(bytes + 0x1E0, *reinterpret_cast<uint32_t*>(bytes + 0xC0),
                  *reinterpret_cast<uint32_t*>(bytes + 0xC4));
    func_0027C6F0(bytes + 0x1E0, *reinterpret_cast<uint32_t*>(bytes + 0xCC));
    func_00291940(70.0f, 0x360, bytes + 0x50, 0, 0x80);
    *reinterpret_cast<uint32_t*>(bytes + 0x36C) = 0x40200000;
    *reinterpret_cast<uint32_t*>(bytes + 0x370) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x37C) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x400) = 0x3F800000;
    func_0013F5A0(0x001F09A0);
    func_0013F5B0(0x001F0960, 0x450);
    func_0013F590(0x001F0920);
    func_0013F570(0x001F08E0);
    return 1;
}
