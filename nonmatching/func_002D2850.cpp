#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" uint8_t global_00333400[];
extern "C" uint8_t global_002D24E0[];
extern "C" uint8_t global_002D24C0[];
extern "C" uint8_t global_002D2410[];
extern "C" uint8_t global_002D23B0[];
extern "C" void* func_0013F470(void);
extern "C" uint16_t func_002C3B30(void* context);
extern "C" void func_002C3B10(void* context, uint8_t value);
extern "C" void* func_002C3A90(void* context);
extern "C" void* func_0016B380(void);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void* func_002C3AA0(void* context);
extern "C" void func_001482F0(void* object, uint32_t value);
extern "C" void func_001482C0(void* object);
extern "C" void func_00148260(void* object);
extern "C" void func_00148290(void* object);
extern "C" void* func_001C0E40(void);
extern "C" void func_00148400(uint32_t, uint32_t);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* a, sceVu0FVECTOR* b);
extern "C" void func_00123F20(sceVu0FVECTOR* out, void* value, sceVu0FVECTOR* in);
extern "C" void func_0027C990(void* out, void* a, void* b, int32_t count);
extern "C" void func_0027C8B0(void* object, uint32_t value, const void* table, int32_t enabled, int32_t mode);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_0013F5A0(const void* data);
extern "C" void func_0013F5B0(const void* data, int32_t size);
extern "C" void func_0013F590(const void* data);
extern "C" void func_0013F570(const void* data);

extern "C" int32_t func_002D2850(void* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    void* context = func_0013F470();
    *reinterpret_cast<uint16_t*>(bytes + 0x200) = func_002C3B30(context);
    func_002C3B10(context, bytes[0x55]);
    *reinterpret_cast<uint32_t*>(bytes) = bleach::pc::ee_address(func_002C3A90(context));
    void* model = func_0016B380();
    func_00149DF0(6.0f, bytes + 0x60, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(model)), 0);
    void* source = func_002C3AA0(context);
    void* child = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(bytes + 0x64));
    func_001482F0(child, *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(source) + 4));
    func_001482C0(child); func_00148260(child); func_00148290(child);
    func_00148400(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001C0E40())));
    func_00123FF0(-1.0f, reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x20), reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x30));
    func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x20), reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(bytes + 4)), reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x20));
    func_0027C990(bytes + 0x80, reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(bytes + 4)), bytes + 0x20, 300);
    func_0027C8B0(bytes + 0x80, *reinterpret_cast<uint32_t*>(bytes + 0x48), global_00333400, 1, 0);
    func_0027C720(bytes + 0x80, *reinterpret_cast<uint32_t*>(bytes + 0x40), *reinterpret_cast<uint32_t*>(bytes + 0x44));
    func_0027C6F0(bytes + 0x80, *reinterpret_cast<uint32_t*>(bytes + 0x4C));
    func_0013F5A0(global_002D24E0); func_0013F5B0(global_002D24C0, 0x450);
    func_0013F590(global_002D2410); func_0013F570(global_002D23B0);
    return 1;
}
