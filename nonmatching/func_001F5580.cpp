#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" uint32_t func_002CB350(uint32_t key);
extern "C" void func_0013F530(void);
extern "C" uint32_t func_0016F170(uint32_t size, uint32_t mode);
extern "C" void func_00149DF0(float scale, void* object, uint32_t resource, uint32_t flags);
extern "C" void func_00148620(uint32_t resource);
extern "C" void func_00148560(uint32_t resource);
extern "C" void func_0027C990(void* destination, void* source, void* vector, int32_t value);
extern "C" void func_0027C8B0(void* destination, uint32_t key, const void* table, uint32_t mode, uint32_t flags);
extern "C" void func_0027C720(void* destination, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* destination, uint32_t value);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_0013F5B0(const void* callback, uint32_t size);
extern "C" void func_0013F590(const void* callback);
extern "C" void func_0013F570(const void* callback);
extern "C" void func_001F5100(void);
extern "C" void func_001F50B0(void);
extern "C" void func_001F5080(void);
extern "C" uint8_t global_001F50C0[];
extern "C" uint8_t global_0032C8F0[];

extern "C" int32_t func_001F5580(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    const uint32_t resource = func_002CB350(*reinterpret_cast<uint32_t*>(bytes + 0xCC));
    int32_t i;
    if (resource == 0) {
        func_0013F530();
        return 0;
    }
    sceVu0FVECTOR* const vector = reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(resource + 0xF0));
    float* const destination = reinterpret_cast<float*>(bytes + 0x310);
    for (i = 0; i < 4; ++i) destination[i] = (*vector)[i];
    const uint32_t setup = func_0016F170(0x2500u, 3u);
    func_00149DF0(6.0f, object, setup, 0u);
    func_00148620(*reinterpret_cast<uint32_t*>(bytes + 4));
    func_00148560(*reinterpret_cast<uint32_t*>(bytes + 4));
    func_0027C990(bytes + 0xE0, bytes + 0x50, bytes + 0x310, -1);
    func_0027C8B0(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0xC8),
                  global_0032C8F0, 1u, 0u);
    func_0027C720(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0xC0),
                  *reinterpret_cast<uint32_t*>(bytes + 0xC4));
    func_0027C6F0(bytes + 0xE0, *reinterpret_cast<uint32_t*>(bytes + 0xCC));
    *reinterpret_cast<uint32_t*>(bytes + 0x268) = 0x40200000u;
    *reinterpret_cast<uint32_t*>(bytes + 0x26C) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x278) = 2;
    *reinterpret_cast<uint32_t*>(bytes + 0x300) = 0x3F800000u;
    func_0013F5A0(reinterpret_cast<const void*>(&func_001F5100));
    func_0013F5B0(global_001F50C0, 0x450u);
    func_0013F590(reinterpret_cast<const void*>(&func_001F50B0));
    func_0013F570(reinterpret_cast<const void*>(&func_001F5080));
    return 1;
}
