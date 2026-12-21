#include "ee_integer_types.hpp"
#include "game_leaf_record_2b.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" uint32_t func_00149BF0(void*, uint32_t, uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B1A90-0x002B1B3F; boundary remains provisional.
extern "C" uint32_t func_002B1A90(GameLeafRecord2B1A30* object)
{
    uint8_t* const resource = func_0013F470();
    object->value_84 = func_00149BF0(resource + 0x28C, 0, 0x15);
    void* const first = func_0016F170(0x2900, 0xC);
    void* const second = func_0016F170(0x2900, 1);
    func_0027DDD0(object, first, second, 0, reinterpret_cast<void*>(
        static_cast<uintptr_t>(object->value_84)));
    object->value_80 = *reinterpret_cast<uint16_t*>(resource + 0x27A);
    func_0013F5A0(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002B1A30)));
    func_0013F590(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002B19F0)));
    func_0013F570(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002B19E0)));
    return 1;
}