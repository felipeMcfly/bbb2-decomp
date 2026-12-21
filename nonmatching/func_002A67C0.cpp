#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0016F170(int32_t, int32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, int32_t, void*);
extern "C" void func_0027EC70(uint32_t, uint32_t, int32_t, void*, int32_t, int32_t);
extern "C" void func_0027E9E0(uint32_t, uint32_t, int32_t, void*, int32_t);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, int32_t, int32_t);
extern "C" void func_0027C5C0(void*, void*);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, int32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_002A67C0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    uint32_t first = func_0016F170(0xC00, 0x10);
    uint32_t second = func_0016F170(0xC00, 1);
    func_0027DDD0(bytes + 0x70, first, second, 0, bytes + 0x10);

    first = func_0016F170(0xC00, 0x11);
    second = func_0016F170(0xC00, 1);
    func_0027DDD0(bytes + 0xF0, first, second, 0, bytes + 0x10);

    first = func_0016F170(0xC00, 0x12);
    second = func_0016F170(0xC00, 1);
    func_0027EC70(first, second, 0, bytes + 0x10, 0, 0);
    first = func_0016F170(0xC00, 0);
    second = func_0016F170(0xC00, 1);
    func_0027E9E0(first, second, 0x11, bytes + 0x10, 0);

    func_0027C990(bytes + 0x170, bytes + 0x40, object, 300);
    func_0027C8B0(bytes + 0x170, *reinterpret_cast<uint32_t*>(bytes + 0x58), 0x330B70, 1, 0);
    func_0027C5C0(bytes + 0x170, bytes + 0x10);
    func_0027C720(bytes + 0x170, *reinterpret_cast<uint32_t*>(bytes + 0x50),
                  *reinterpret_cast<uint32_t*>(bytes + 0x54));
    func_0027C6F0(bytes + 0x170, *reinterpret_cast<uint32_t*>(bytes + 0x5C));
    *reinterpret_cast<uint16_t*>(bytes + 0x60) = 0x5A;

    func_0013F5A0(0x2A6630);
    func_0013F5B0(0x2A6510, 0x450);
    func_0013F590(0x2A64E0);
    func_0013F570(0x2A64A0);
    return 1;
}
