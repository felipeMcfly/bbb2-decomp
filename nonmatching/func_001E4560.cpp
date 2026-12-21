#include "game_task_layouts.hpp"

extern "C" uint32_t* func_00149BF0(uint32_t, int32_t, int32_t);
extern "C" void* func_0016F170(int32_t, int32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, uint32_t*, uint32_t*, int32_t);
extern "C" void func_0027C8B0(void*, uint8_t, void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F5B0(void*, int32_t);
extern "C" void func_0013F590(void*);
extern "C" void func_0013F570(void*);
extern "C" uint8_t global_0032C170[];
extern "C" uint8_t global_001E4380[];
extern "C" uint8_t global_001E4300[];
extern "C" uint8_t global_001E42F0[];
extern "C" uint8_t global_001E42B0[];

extern "C" int32_t func_001E4560(GameTaskObject* task)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(task);
    uint32_t owner_address = *reinterpret_cast<uint32_t*>(bytes);
    uint32_t* source = func_00149BF0(owner_address + 0x28C, 0, 0);
    uint32_t* destination = reinterpret_cast<uint32_t*>(bytes + 0x220);
    int32_t count = 8;
    do {
        destination[0] = source[0];
        destination[1] = source[1];
        source += 2;
        destination += 2;
        --count;
    } while (count > 0);

    void* resource_a = func_0016F170(0x2F00, 4);
    void* resource_b = func_0016F170(0x2F00, 1);
    func_0027DDD0(bytes + 0x10, resource_a, resource_b, 0, bytes + 0x220);
    func_0027DC60(bytes + 0x10, bytes + 0x220);
    uint8_t* owner = reinterpret_cast<uint8_t*>(owner_address);
    func_0027C990(bytes + 0x90, reinterpret_cast<uint32_t*>(owner + 0xF0),
                  reinterpret_cast<uint32_t*>(owner + 0x100), 300);
    func_0027C8B0(bytes + 0x90, owner[0x13], global_0032C170, 1, 0);
    func_0027C720(bytes + 0x90, *reinterpret_cast<uint32_t*>(owner + 0x2E0),
                  *reinterpret_cast<uint32_t*>(bytes + 4));
    func_0027C6F0(bytes + 0x90, *reinterpret_cast<uint32_t*>(owner + 8));
    *reinterpret_cast<uint32_t*>(bytes + 0x210) = 4;
    *reinterpret_cast<uint32_t*>(bytes + 0x214) = 0x1E;
    *reinterpret_cast<float*>(bytes + 0x26C) = 1.0f;
    func_0013F5A0(global_001E4380);
    func_0013F5B0(global_001E4300, 0x450);
    func_0013F590(global_001E42F0);
    func_0013F570(global_001E42B0);
    return 1;
}
