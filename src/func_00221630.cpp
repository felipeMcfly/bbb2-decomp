#include "game_task_layouts.hpp"

extern "C" void* func_0016F170(uint32_t size, uint32_t alignment);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C980(void*, const void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint32_t, const void*, int32_t);
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_0032DB50[];
extern "C" uint8_t global_0032DB70[];
extern "C" uint8_t global_0032DBA0[];
extern "C" uint8_t global_002214E0[];
extern "C" uint8_t global_00221440[];
extern "C" uint8_t global_00221430[];
extern "C" uint8_t global_00221400[];

extern "C" int32_t func_00221630(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    void* first = func_0016F170(0x1000u, 0x15u);
    void* second = func_0016F170(0x1000u, 1u);
    func_0027DDD0(bytes + 0x80, first, second, 0, object);
    func_0027DC60(bytes + 0x80, object);
    func_0027C990(bytes + 0x100, bytes + 0x30, bytes + 0x40, 0x14);
    func_0027C980(bytes + 0x100, global_0032DB50, 1);
    func_0027C8B0(bytes + 0x100, *reinterpret_cast<uint32_t*>(bytes + 0x68),
                  global_0032DB70, 1, 0);
    func_0027C720(bytes + 0x100, *reinterpret_cast<uint32_t*>(bytes + 0x60),
                  *reinterpret_cast<uint32_t*>(bytes + 0x64));
    func_0027C6F0(bytes + 0x100, *reinterpret_cast<uint32_t*>(bytes + 0x6C));
    uint8_t* table = static_cast<uint8_t*>(func_0030C270(
        *reinterpret_cast<uint32_t*>(bytes + 0x60), *reinterpret_cast<uint32_t*>(bytes + 0x64)));
    func_0027C4D0(bytes + 0x100, *reinterpret_cast<uint32_t*>(bytes + 0x68),
                  table[0x1A], global_0032DBA0, 1);
    func_0013F5A0(global_002214E0);
    func_0013F5B0(global_00221440, 0x450u);
    func_0013F590(global_00221430);
    func_0013F570(global_00221400);
    return 1;
}
