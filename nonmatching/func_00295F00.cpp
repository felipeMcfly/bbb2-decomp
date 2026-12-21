#include "ee_integer_types.hpp"

extern "C" void func_0013F470(void);
extern "C" uint64_t func_0014ACF0(void* object, uint32_t size,
                                  uint32_t alignment);
extern "C" void* func_0016F170(uint32_t size, uint32_t mode);
extern "C" void func_0027EC70(void* first, void* second, uint32_t count,
                               void* destination, uint32_t fifth,
                               uint32_t sixth);
extern "C" void func_0030E140(void* object);
extern "C" void func_0030E420(void* object);

extern "C" uint64_t func_00295F00(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0013F470();
    uint8_t flags = bytes[0x26A];
    if ((flags & 1) == 0 && (flags & 2) != 0 &&
        (func_0014ACF0(bytes + 0x110, 0xA00, 1) & ~static_cast<uint64_t>(0x40)) != 0) {
        void* first = func_0016F170(0x500, 0);
        void* second = func_0016F170(0x500, 1);
        func_0027EC70(first, second, 1, bytes + 0x200, 0, 0);
        bytes[0x26A] = static_cast<uint8_t>((bytes[0x26A] & 0xFE) | 1);
    } else if ((bytes[0x26A] & 4) != 0) {
        func_0030E140(bytes + 0x94);
        func_0030E420(bytes + 0x160);
    }
    return 0;
}
