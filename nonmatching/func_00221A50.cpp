#include "ee_integer_types.hpp"

extern "C" unsigned char global_00221930[];
extern "C" unsigned char global_00221920[];
extern "C" unsigned char global_002218C0[];
extern "C" unsigned char global_00221890[];
extern "C" void* func_00149BF0(void* object, uint32_t first, uint32_t second);
extern "C" void* func_0016F170(uint32_t size, uint32_t kind);
extern "C" void func_0027DDD0(void* object, void* first, void* second,
                                uint32_t flags, void* owner);
extern "C" void func_0027DC60(void* object, void* owner);
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_0013F5B0(const void* address, uint32_t size);
extern "C" void func_0013F590(const void* address);
extern "C" void func_0013F570(const void* address);

extern "C" int32_t func_00221A50(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    const uint32_t resource = *reinterpret_cast<uint32_t*>(bytes);
    uint32_t* source = static_cast<uint32_t*>(func_00149BF0(
        reinterpret_cast<void*>(static_cast<uintptr_t>(resource + 0x28C)), 0, 0));
    uint32_t* copied = reinterpret_cast<uint32_t*>(bytes + 0x110);
    for (uint32_t i = 0; i < 8; ++i)
    {
        copied[i * 2] = source[i * 2];
        copied[i * 2 + 1] = source[i * 2 + 1];
    }

    void* first_a = func_0016F170(0x1000, 0xF);
    void* first_b = func_0016F170(0x1000, 1);
    func_0027DDD0(bytes + 0x10, first_a, first_b, 0, bytes + 0x110);
    func_0027DC60(bytes + 0x10, bytes + 0x110);

    void* second_a = func_0016F170(0x1000, 0xE);
    void* second_b = func_0016F170(0x1000, 1);
    func_0027DDD0(bytes + 0x90, second_a, second_b, 0, bytes + 0x110);
    func_0027DC60(bytes + 0x90, bytes + 0x110);

    *reinterpret_cast<uint32_t*>(bytes + 0x154) = 10;
    func_0013F5A0(global_00221930);
    func_0013F5B0(global_00221920, 0x450);
    func_0013F590(global_002218C0);
    func_0013F570(global_00221890);
    return 1;
}
