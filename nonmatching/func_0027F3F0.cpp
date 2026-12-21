#include "game_leaf_task_record.hpp"
#include "game_leaf_state_27xx.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0013F470(void);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C7F0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0027C5C0(void*, uint32_t);
extern "C" void func_00290C90(void*, void*, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" void func_0027F2B0(void);
extern "C" void func_0027F1E0(void);
extern "C" void func_0027F1D0(void);
extern "C" void func_0027F1A0(void);
extern "C" uint32_t global_0032F8A0[];
extern "C" uint32_t global_0032F930[];

struct GameLeafObject27F3F0 { uint8_t bytes[0x120]; };

extern "C" uint32_t func_0027F3F0(GameLeafObject27F3F0* object)
{
    uint32_t context = func_0013F470();
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    uint8_t* state = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(context));
    const uint16_t key = *reinterpret_cast<uint16_t*>(state + 0x0C);
    uint32_t first;
    uint32_t table;
    uint32_t selector;

    if (bytes[0xC4] == 0) {
        first = func_0016F170(key, 4);
        table = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_0032F8A0));
    } else {
        first = func_0016F170(key, 3);
        table = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_0032F930));
    }

    sceVu0FVECTOR* source = reinterpret_cast<sceVu0FVECTOR*>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(bytes + 4) + 0x30));
    for (uint32_t lane = 0; lane < 4; ++lane)
        (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x10))[lane] = (*source)[lane];
    const uint32_t second = func_0016F170(key, 1);
    func_0027DDD0(bytes + 0x40, first, second, 0, *reinterpret_cast<uint32_t*>(bytes + 4));
    func_0027C990(bytes + 0xD0, bytes + 0x10, bytes + 0x20, 300);
    selector = 3;
    func_0027C7F0(bytes + 0xD0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(state + 0x580)), table, selector, 0);
    func_0027C720(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes + 0x30), *reinterpret_cast<uint32_t*>(bytes + 0x34));
    func_0027C6F0(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes));
    func_0027C5C0(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes + 4));
    func_00290C90(bytes + 0x250, bytes + 0xE4, *reinterpret_cast<uint32_t*>(state + 0xDC));
    if ((state[0x4C4] & 0x80) != 0)
        bytes[0x11E] = 1;

    func_0013F5A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_0027F2B0)));
    func_0013F5B0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_0027F1E0)), 0x450);
    func_0013F590(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_0027F1D0)));
    func_0013F570(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_0027F1A0)));
    return 1;
}
