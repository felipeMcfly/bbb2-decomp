#include "game_task_layouts.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027E9E0(void*, void*, uint32_t, void*, uint32_t);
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
extern "C" uint8_t global_0032DD00[];
extern "C" uint8_t global_00225140[];
extern "C" uint8_t global_00225010[];
extern "C" uint8_t global_00225000[];
extern "C" uint8_t global_00224FF0[];

extern "C" int32_t func_00225370(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    void* first = func_0016F170(0x1000u, 5u);
    void* second = func_0016F170(0x1000u, 1u);
    func_0027E9E0(first, second, 0, object, 0);
    func_0027C990(bytes + 0x70, bytes + 0x30, bytes + 0x40, 0x12C);
    *reinterpret_cast<float*>(bytes + 0x200) = 2.5f;
    func_0027C980(bytes + 0x70, bytes + 0x1F0, 1);
    func_0027C8B0(bytes + 0x70, *reinterpret_cast<uint32_t*>(bytes + 0x68),
                  global_0032DD00, 1, 0);
    func_0027C720(bytes + 0x70, *reinterpret_cast<uint32_t*>(bytes + 0x60),
                  *reinterpret_cast<uint32_t*>(bytes + 0x64));
    func_0027C6F0(bytes + 0x70, *reinterpret_cast<uint32_t*>(bytes + 0x6C));
    *reinterpret_cast<float*>(bytes + 0x220) = 3.5f;
    *reinterpret_cast<uint16_t*>(bytes + 0x224) = 0;
    uint8_t* table = static_cast<uint8_t*>(func_0030C270(
        *reinterpret_cast<uint32_t*>(bytes + 0x60), *reinterpret_cast<uint32_t*>(bytes + 0x64)));
    func_0027C4D0(bytes + 0x70, *reinterpret_cast<uint32_t*>(bytes + 0x68),
                  table[0x1A], bytes + 0x210, 1);
    func_0013F5A0(global_00225140);
    func_0013F5B0(global_00225010, 0x450u);
    func_0013F590(global_00225000);
    func_0013F570(global_00224FF0);
    return 1;
}
