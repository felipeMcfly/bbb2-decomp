#include "ee_integer_types.hpp"

extern "C" void* func_0016F170(uint32_t size, uint32_t alignment);
extern "C" void func_0027DDD0(void* destination, void* resource_a,
                               void* resource_b, int32_t flags, void* owner);
extern "C" void func_00291940(float scale, int32_t resource_id, void* destination,
                               int32_t flags, int32_t size);
extern "C" void func_0013F5A0(void* callback);
extern "C" void func_0013F590(void* callback);
extern "C" void func_0013F570(void* callback);
extern "C" uint8_t global_002CE480[];
extern "C" uint8_t global_002CE470[];
extern "C" uint8_t global_002CE460[];

extern "C" int32_t func_002CE620(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    void* resource_a = func_0016F170(0x2700u, 8u);
    void* resource_b = func_0016F170(0x2700u, 1u);
    func_0027DDD0(bytes + 0x60, resource_a, resource_b, 0, object);
    func_00291940(70.0f, 0x349, bytes + 0x30, 0, 0x80);
    func_0013F5A0(global_002CE480);
    func_0013F590(global_002CE470);
    func_0013F570(global_002CE460);
    return 1;
}
