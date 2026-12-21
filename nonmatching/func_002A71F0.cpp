#include "game_task_layouts.hpp"

extern "C" GameTaskObject* func_0013F470(void);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027D9F0(void*, uintptr_t, void*);
extern "C" void func_0027DA40(void*, uint32_t);
extern "C" void func_0027DA00(void*, uint32_t, void*, void*);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(void (*)(void));
extern "C" void func_0013F590(void (*)(void));
extern "C" void func_0013F570(void (*)(void));

extern "C" void func_002A7130(void);
extern "C" void func_002A7140(void);
extern "C" void func_002A7150(void);
extern "C" void func_002A7160(void);

extern "C" int32_t func_002A71F0(void* object)
{
    GameTaskObject* const owner = func_0013F470();
    void* first = func_0016F170(0xC00u, 0u);
    void* second = func_0016F170(0xC00u, 1u);
    void* const owner_subobject = reinterpret_cast<void*>(
        static_cast<uintptr_t>(owner->value_290 + 0x10u));
    func_0027EC70(first, second, 0x12u, owner_subobject, 0u, 0u);

    first = func_0016F170(0xC00u, 0x13u);
    second = func_0016F170(0xC00u, 1u);
    func_0027DDD0(object, first, second, 0, owner_subobject);
    func_0027D9F0(object, reinterpret_cast<uintptr_t>(&func_002A7130), object);
    func_0027DA40(object, 2u);

    first = func_0016F170(0xC00u, 0x14u);
    second = func_0016F170(0xC00u, 1u);
    func_0027DA00(object, 0u, first, second);

    first = func_0016F170(0xC00u, 0x15u);
    second = func_0016F170(0xC00u, 1u);
    func_0027DA00(object, 1u, first, second);

    func_00291940(70.0f, 0x1FCu, reinterpret_cast<uint8_t*>(owner) + 0xF0,
                  0u, 0x80u);
    func_0013F5A0(func_002A7160);
    func_0013F590(func_002A7150);
    func_0013F570(func_002A7140);
    return 1;
}