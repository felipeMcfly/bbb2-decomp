#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_0016F170(int32_t size, int32_t mode);
extern "C" void func_0027EC40(void* first, void* second, int32_t kind,
                                void* owner, int32_t flags, int32_t priority);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR output, float x, float y, float z);
#endif
extern "C" void func_001240D0(sceVu0FVECTOR output, const sceVu0FVECTOR value,
                                const void* transform);
extern "C" void func_0027C990(sceVu0FVECTOR output, const sceVu0FVECTOR first,
                                const sceVu0FVECTOR second, int32_t duration);
extern "C" void func_0027C8B0(sceVu0FVECTOR output, uint32_t value,
                                const void* table, int32_t mode, int32_t flags);
extern "C" void func_0027C720(sceVu0FVECTOR output, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(sceVu0FVECTOR output, uint32_t value);
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_0013F5B0(const void* address, int32_t size);
extern "C" void func_0013F570(const void* address);

extern "C" int32_t func_002AA7D0(void* owner);
extern "C" uint8_t global_002AA760[];
extern "C" uint8_t global_002AA740[];
extern "C" uint8_t global_002AA730[];
extern "C" uint8_t global_00330D80[];

extern "C" int32_t func_002AA7D0(void* owner)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(owner);
    void* const first = func_0016F170(0x100, 0);
    void* const second = func_0016F170(0x100, 1);
    func_0027EC40(first, second, 0x0D, owner, 0, 0);

    sceVu0FVECTOR* const vector_40 = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x40);
    func_00124C48(*vector_40, 0.0f, 0.0f, -1.0f);
    func_001240D0(*vector_40, *vector_40, owner);
    func_0027C990(reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x60)[0],
                   reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x30)[0],
                   *vector_40, 300);
    func_0027C8B0(reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x60)[0],
                   *reinterpret_cast<uint32_t*>(bytes + 0x58),
                   global_00330D80, 1, 0);
    func_0027C720(reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x60)[0],
                   *reinterpret_cast<uint32_t*>(bytes + 0x50),
                   *reinterpret_cast<uint32_t*>(bytes + 0x54));
    func_0027C6F0(reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x60)[0],
                   *reinterpret_cast<uint32_t*>(bytes + 0x5C));
    *reinterpret_cast<uint16_t*>(bytes + 0x1E0) = 0x0F;
    func_0013F5A0(global_002AA760);
    func_0013F5B0(global_002AA740, 0x450);
    func_0013F570(global_002AA730);
    return 1;
}
