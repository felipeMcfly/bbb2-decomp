#include "game_task_layouts.hpp"
#include "ee_vu0_types.hpp"

extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_00164250(uint32_t, uint32_t, uint32_t, const void*);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F570(const void*);
extern "C" uint8_t global_00330E20[];
extern "C" uint8_t global_002AB440[];
extern "C" uint8_t global_002AB420[];
extern "C" uint8_t global_002AB410[];

extern "C" int32_t func_002AB510(GameTaskObject* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    sceVu0FMATRIX transform;
    func_001241C8(transform);
    func_00124C38(transform, object);

    void* first = func_0016F170(0x500u, 4u);
    void* second = func_0016F170(0x500u, 1u);
    func_0027EC70(first, second, 0u, transform, 0u, 0u);
    func_00291940(70.0f, 0x124u, object, 0u, 0x80u);
    func_00164250(3u, 0x10u, 0xFu, nullptr);
    func_0027C990(bytes + 0x20, object, object, 300u);
    func_0027C8B0(bytes + 0x20, *reinterpret_cast<uint32_t*>(bytes + 0x18),
                  global_00330E20, 1u, 1u);
    func_0027C720(bytes + 0x20, *reinterpret_cast<uint32_t*>(bytes + 0x10),
                  *reinterpret_cast<uint32_t*>(bytes + 0x14));
    func_0027C6F0(bytes + 0x20, *reinterpret_cast<uint32_t*>(bytes + 0x1C));
    *reinterpret_cast<int16_t*>(bytes + 0x1A0) = 0x1E;
    func_0013F5A0(global_002AB440);
    func_0013F5B0(global_002AB420, 0x450u);
    func_0013F570(global_002AB410);
    return 1;
}
