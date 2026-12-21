#include "ee_vu0_types.hpp"

extern "C" void* func_002CB350(uint32_t key);
extern "C" void* func_00149BF0(void* object, int32_t index, int32_t create);
extern "C" void func_00124C38(const void* source, void* destination);
extern "C" void* func_0016F170(uint32_t size, int32_t mode);
extern "C" void func_0027EC70(void* first, void* second, int32_t count, const void* data, int32_t a5, int32_t a6);
extern "C" void func_0027C990(void* object, const void* position, const void* resource, int32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t value, uint32_t text, int32_t enabled, int32_t extra);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_00291940(float value, int32_t id, const void* data, int32_t flags, int32_t size);
extern "C" void func_0013F5A0(uint32_t resource);
extern "C" void func_0013F5B0(uint32_t resource, int32_t size);
extern "C" void func_0013F590(uint32_t resource);
extern "C" void func_0013F570(uint32_t resource);
extern "C" void func_0013F530();

extern "C" int32_t func_001F2980(uint32_t* object)
{
    void* owner = func_002CB350(object[11]);
    void* resource = func_002CB350(object[0]);
    if (owner == 0 || resource == 0) {
        func_0013F530();
        return 0;
    }
    uint8_t* view = (uint8_t*)func_00149BF0((uint8_t*)resource + 0x28C, 0, 1);
    void* raw = func_00149BF0((uint8_t*)resource + 0x28C, 0, 0);
    uint32_t temporary[16];
    uint32_t* source = (uint32_t*)raw;
    for (int32_t i = 0; i < 8; ++i) {
        temporary[i * 2] = source[i * 2];
        temporary[i * 2 + 1] = source[i * 2 + 1];
    }
    func_00124C38(temporary, view + 0x30);
    void* first = func_0016F170(0x2A00, 0);
    void* second = func_0016F170(0x2A00, 1);
    func_0027EC70(first, second, 4, temporary, 0, 0);
    object[4] = *(uint32_t*)(view + 0x30);
    object[5] = *(uint32_t*)(view + 0x34);
    object[6] = *(uint32_t*)(view + 0x38);
    object[7] = *(uint32_t*)(view + 0x3C);
    func_0027C990(object + 12, object + 4, (uint8_t*)owner + 0xF0, 300);
    func_0027C8B0(object + 12, object[10], 0x0032C810, 1, 0);
    func_0027C720(object + 12, object[8], object[9]);
    func_0027C6F0(object + 12, object[11]);
    func_00291940(70.0f, 0x363, view + 0x30, 0, 0x80);
    object[0x6C] = 0;
    object[0x6D] = 4;
    func_0013F5A0(0x001F2930);
    func_0013F5B0(0x001F28D0, 0x450);
    func_0013F590(0x001F28C0);
    func_0013F570(0x001F28B0);
    return 1;
}
