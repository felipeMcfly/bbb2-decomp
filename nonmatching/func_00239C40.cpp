#include "ee_integer_types.hpp"
#include "game_leaf_object_239b.hpp"
extern "C" void func_0027EF30(uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" uint32_t func_0016F1B0();
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_00291940(uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" uint32_t func_00239C40(GameLeafObject239BE0* object)
{
    uint8_t* base = reinterpret_cast<uint8_t*>(object);
    func_0027EF30(0x24, object, 0, 0);
    func_0027C990(base + 0x40, base + 0x30, base + 0x30, 300);
    func_0027C8B0(base + 0x40, 0, reinterpret_cast<const void*>(0x0032E9B0), 1, 0);
    func_0027C720(base + 0x40, func_0016F1B0(), 9);
    object->value_1C0 = 0x14;
    func_00291940(0x428C0000, 0x2A, base + 0x30, 0, 0x80);
    func_0013F5A0(reinterpret_cast<const void*>(0x00239BE0));
    func_0013F5B0(reinterpret_cast<const void*>(0x00239B80), 0x430);
    func_0013F590(reinterpret_cast<const void*>(0x00239B70));
    func_0013F570(reinterpret_cast<const void*>(0x00239B60));
    return 1;
}
