#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" {
uint32_t func_0030C0D0(void*);
void func_00123408(uint32_t, void*);
void func_00124C38(void*, void*);
void* func_0016F170(int32_t, int32_t);
void func_0027DDD0(void*, void*, void*, int32_t, void*);
void func_0027DA40(void*, int32_t);
void func_0027DA00(void*, int32_t, void*, void*);
void func_0027C990(void*, void*, void*, int32_t);
void func_0027C980(void*, uint32_t, int32_t);
void func_0027C8B0(void*, uint32_t, uint32_t, int32_t, int32_t);
void func_0027C720(void*, uint32_t, uint32_t);
void func_0027C6F0(void*, uint32_t);
uint32_t func_0030C270(uint32_t, uint32_t);
void func_0027C4D0(void*, uint32_t, uint8_t, uint32_t, int32_t);
void func_0013F5A0(uint32_t);
void func_0013F5B0(uint32_t, uint32_t);
void func_0013F590(uint32_t);
void func_0013F570(uint32_t);
}

extern "C" uint32_t func_00293970(void* object)
{
    unsigned char scratch[0x40];
    unsigned char* bytes = static_cast<unsigned char*>(object);
    const uint32_t descriptor = func_0030C0D0(bytes + 0x20);
    func_00123408(descriptor, scratch);
    func_00124C38(scratch, object);

    void* first = func_0016F170(0x100, 2);
    void* second = func_0016F170(0x100, 1);
    func_0027DDD0(bytes + 0x40, first, second, 0, scratch);
    func_0027DA40(bytes + 0x40, 1);
    first = func_0016F170(0x100, 0);
    second = func_0016F170(0x100, 1);
    func_0027DA00(bytes + 0x40, 0, first, second);

    first = func_0016F170(0x100, 3);
    second = func_0016F170(0x100, 1);
    func_0027DDD0(bytes + 0xC0, first, second, 0, scratch);
    func_0027DA40(bytes + 0xC0, 1);
    first = func_0016F170(0x100, 0);
    second = func_0016F170(0x100, 1);
    func_0027DA00(bytes + 0xC0, 0, first, second);

    first = func_0016F170(0x100, 4);
    second = func_0016F170(0x100, 1);
    func_0027DDD0(bytes + 0x140, first, second, 0, scratch);
    func_0027DA40(bytes + 0x140, 1);
    first = func_0016F170(0x100, 0);
    second = func_0016F170(0x100, 1);
    func_0027DA00(bytes + 0x140, 0, first, second);

    unsigned char* render = bytes + 0x1C0;
    func_0027C990(render, object, bytes + 0x10, 300);
    func_0027C980(render, 0x00330310, 1);
    func_0027C8B0(render, *reinterpret_cast<uint32_t*>(bytes + 0x38),
                  0x00330330, 1, 0);
    func_0027C720(render, *reinterpret_cast<uint32_t*>(bytes + 0x30),
                  *reinterpret_cast<uint32_t*>(bytes + 0x34));
    func_0027C6F0(render, *reinterpret_cast<uint32_t*>(bytes + 0x3C));
    const uint32_t model = func_0030C270(
        *reinterpret_cast<uint32_t*>(bytes + 0x30),
        *reinterpret_cast<uint32_t*>(bytes + 0x34));
    func_0027C4D0(render, *reinterpret_cast<uint32_t*>(bytes + 0x38),
                  *reinterpret_cast<uint8_t*>(reinterpret_cast<unsigned char*>(model) + 0x1A),
                  0x00330360, 1);
    func_0013F5A0(0x00293690);
    func_0013F5B0(0x002935E0, 0x450);
    func_0013F590(0x002935A0);
    func_0013F570(0x00293560);
    return 1;
}
