#include "game_leaf_object_2c.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" void* func_0016B370(void);
extern "C" uint32_t func_0016B360(void);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_001460C0(void*);
extern "C" void func_002D1190(void*, void*, uint32_t, uint32_t,
                                uint32_t, uint32_t);
extern "C" void func_002D0BA0(void*);
extern "C" void func_002D0BC0(void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_002C5F10[];
extern "C" const uint8_t global_002C5ED0[];
extern "C" const uint8_t global_002C5E90[];

extern "C" int32_t func_002C6040(GameLeafObject2C5F10* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    uint8_t* const manager = func_0013F470();
    void* const first = func_0016B370();
    func_00149DF0(6.0f, bytes, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), 0);
    void* const second = reinterpret_cast<void*>(static_cast<uintptr_t>(func_0016B360()));
    func_00149DF0(6.0f, bytes + 0x14, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0);
    const uint32_t first_resource = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(object->matrix_04));
    const uint32_t second_resource = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(object->matrix_18));
    func_00148620(first_resource);
    func_00148620(second_resource);
    func_001460C0(reinterpret_cast<void*>(first_resource));
    func_001460C0(reinterpret_cast<void*>(second_resource));
    object->initialized_70 = 1;
    func_002D1190(bytes + 0x28, bytes, 2, 0, 1, 1);
    func_002D1190(bytes + 0x4C, bytes + 0x14, 2, 0, 1, 1);
    *reinterpret_cast<float*>(bytes + 0x40) = 0.5f;
    *reinterpret_cast<float*>(bytes + 0x64) = 0.5f;
    const uint32_t base = *reinterpret_cast<uint32_t*>(manager + 0x290) + 0x10;
    *reinterpret_cast<uint32_t*>(bytes + 0x44) = base;
    *reinterpret_cast<uint32_t*>(bytes + 0x68) = base;
    func_002D0BA0(bytes + 0x28);
    func_002D0BA0(bytes + 0x4C);
    func_002D0BC0(bytes + 0x28);
    func_002D0BC0(bytes + 0x4C);
    func_0013F5A0(global_002C5F10);
    func_0013F590(global_002C5ED0);
    func_0013F570(global_002C5E90);
    return 0;
}
