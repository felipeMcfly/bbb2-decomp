#include "pc_runtime_memory.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F5B0(void*, uint32_t);
extern "C" void func_0013F590(void*);
extern "C" void func_0013F570(void*);
extern "C" unsigned char global_0023B230[];
extern "C" unsigned char global_0023B220[];
extern "C" unsigned char global_0023B210[];
extern "C" unsigned char global_0023B200[];

extern "C" int32_t func_0023B2A0(void* record)
{
    unsigned char* bytes = static_cast<unsigned char*>(record);
    const auto address = *reinterpret_cast<const ee_address_t*>(bytes);
    void* owner = bleach::pc::ee_data_pointer<uint8_t>(address);
    uint32_t allocation_kind = *reinterpret_cast<uint32_t*>(bytes + 0x90) == 0 ? 0x0F : 0x10;
    void* first = func_0016F170(0xA00, allocation_kind);
    void* second = func_0016F170(0xA00, 1);
    void* resource = func_00149BF0(static_cast<unsigned char*>(owner) + 0x28C, 0, 0);
    func_0027DDD0(bytes + 0x10, first, second, 0, resource);

    resource = func_00149BF0(static_cast<unsigned char*>(owner) + 0x28C, 0, 0x15);
    func_0027DC60(bytes + 0x10, resource);
    func_0013F5A0(global_0023B230);
    func_0013F5B0(global_0023B220, 0x460);
    func_0013F590(global_0023B210);
    func_0013F570(global_0023B200);
    return 1;
}
