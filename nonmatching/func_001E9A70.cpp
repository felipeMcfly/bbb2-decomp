#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_001319B0();
extern "C" void func_001235C0(void*, int32_t, int32_t, int32_t);
extern "C" void func_00124090(void*, const void*, void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(uint32_t, void*, void*, uint32_t);
extern "C" void func_0027C8B0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C7F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

static void func_001E9A70_emit(GameTaskObject* object, uint32_t destination,
                                uint32_t vector_offset)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    const int16_t x = static_cast<int16_t>(func_001319B0() % 0x4B0) - 600;
    const int16_t y = static_cast<int16_t>(func_001319B0() % 600);
    sceVu0FMATRIX point;
    func_001235C0(point, x, y, 0);
    func_00124090(bytes + 0x40, point, object);
    func_00124C38(bytes + 0x40, bytes + 0x30);
    const uint32_t first = func_0016F170(0xA00, func_001319B0() % 3 + 10);
    const uint32_t second = func_0016F170(0xA00, 1);
    func_0027DDD0(bytes + destination, first, second, 0, bytes + vector_offset);
    func_0027DC60(bytes + destination, bytes + vector_offset);
}

extern "C" uint32_t func_001E9A70(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    func_001E9A70_emit(object, 0xF0, 0x40);
    func_001E9A70_emit(object, 0x170, 0x80);

    const uint32_t resource = *reinterpret_cast<uint32_t*>(bytes + 0x370);
    func_0027C990(resource, bytes + 0x30, bytes + 0xC0, 300);
    if (*reinterpret_cast<uint32_t*>(bytes + 0xE4) == 0)
        func_0027C8B0(resource, *reinterpret_cast<uint32_t*>(bytes + 0xD8),
                      0x32C2F0, 1, 0);
    else
        func_0027C7F0(resource,
                      *reinterpret_cast<uint32_t*>(bytes + 0xE0) + 0x14,
                      0x32C2F0, 1, 0);
    func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(resource)), *reinterpret_cast<uint32_t*>(bytes + 0xD0),
                  *reinterpret_cast<uint32_t*>(bytes + 0xD4));
    func_0027C6F0(resource, *reinterpret_cast<uint32_t*>(bytes + 0xDC));
    *reinterpret_cast<uint32_t*>(bytes + 0x374) = 10;
    func_0013F5A0(0x1E9790);
    func_0013F5B0(0x1E9750, 0x450);
    func_0013F590(0x1E9720);
    func_0013F570(0x1E96D0);
    return 1;
}
