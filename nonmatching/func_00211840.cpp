#include "ee_integer_types.hpp"

struct GameLeafObject211840
{
    uint32_t child_00;
    uint8_t unknown_04_17[0x14];
    uint32_t value_18;
};

extern "C" void* func_0016F170(uint32_t size, uint32_t count);
extern "C" void func_00149DF0(void* destination, void* resource,
                              uint32_t flags, float scale);
extern "C" void func_00148390(uint32_t value);
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_0013F5B0(const void* address, uint32_t size);
extern "C" void func_0013F590(const void* address);
extern "C" void func_0013F570(void (*callback)(int*));
extern "C" void func_00211670(int* object);

extern "C" const unsigned char global_00211830[];
extern "C" const unsigned char global_002116C0[];
extern "C" const unsigned char global_002116B0[];

extern "C" uint32_t func_00211840(GameLeafObject211840* object)
{
    void* const resource = func_0016F170(0x2400u, 5u);
    uint32_t* const child = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(object->child_00));

    func_00149DF0(object->unknown_04_17, resource, 0u, 6.0f);
    func_00148390(child[0x290 / 4]);
    object->value_18 = 0;
    func_0013F5A0(global_00211830);
    func_0013F5B0(global_002116C0, 0x450u);
    func_0013F590(global_002116B0);
    func_0013F570(func_00211670);
    return 1u;
}
