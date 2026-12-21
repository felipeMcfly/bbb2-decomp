#include "ee_integer_types.hpp"

extern "C" uint32_t func_0016F170(int32_t key, int32_t index);
extern "C" void func_0027EC70(uint32_t first, uint32_t second, int32_t mode,
                               void* object, int32_t flag_a, int32_t flag_b);
extern "C" void func_0027C990(void* destination, void* source_a, void* source_b, int32_t duration);
extern "C" void func_0027C8B0(void* destination, uint32_t source, uint32_t callback,
                               int32_t enabled, int32_t mode);
extern "C" void func_0027C720(void* destination, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* destination, uint32_t value);
extern "C" void func_0013F5A0(uint32_t callback);
extern "C" void func_0013F5B0(uint32_t callback, int32_t size);
extern "C" void func_0013F590(uint32_t callback);
extern "C" void func_0013F570(uint32_t callback);

extern "C" int32_t func_001EAD70(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    const uint32_t resource_zero = func_0016F170(0x2B00, 0);
    const uint32_t resource_one = func_0016F170(0x2B00, 1);
    uint32_t resource_six;

    func_0027EC70(resource_zero, resource_one, 8, object, 0, 0);
    resource_six = func_0016F170(0x2B00, 6);
    func_0027EC70(resource_six, resource_one, *reinterpret_cast<uint32_t*>(bytes + 0x54) == 0 ? 0 : 1,
                  object, 0, 0);

    func_0027C990(bytes + 0x60, bytes + 0x30, bytes + 0x30, 300);
    func_0027C8B0(bytes + 0x60, *reinterpret_cast<uint32_t*>(bytes + 0x4C), 0x0032C420, 1, 0);
    func_0027C720(bytes + 0x60, *reinterpret_cast<uint32_t*>(bytes + 0x40), *reinterpret_cast<uint32_t*>(bytes + 0x44));
    func_0027C6F0(bytes + 0x60, *reinterpret_cast<uint32_t*>(bytes + 0x50));
    func_0027C990(bytes + 0x1E0, bytes + 0x30, bytes + 0x30, 300);
    func_0027C8B0(bytes + 0x1E0, *reinterpret_cast<uint32_t*>(bytes + 0x4C), 0x0032C450, 1, 0);
    func_0027C720(bytes + 0x1E0, *reinterpret_cast<uint32_t*>(bytes + 0x40), *reinterpret_cast<uint32_t*>(bytes + 0x48));
    func_0027C6F0(bytes + 0x1E0, *reinterpret_cast<uint32_t*>(bytes + 0x50));
    *reinterpret_cast<uint32_t*>(bytes + 0x368) = 0x0F;
    *reinterpret_cast<uint32_t*>(bytes + 0x36C) = 0x0B;
    func_0013F5A0(0x001EAAD0);
    func_0013F5B0(0x001EAA50, 0x450);
    func_0013F590(0x001EAA40);
    func_0013F570(0x001EAA10);
    return 1;
}
