#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_00135DD0(void);
extern "C" void* func_0012E8C0(void);
extern "C" void* func_001365B0(void*, uint32_t);
extern "C" void* func_00136610(void*, int);
extern "C" void* func_001365E0(void*, uint32_t);
extern "C" void* func_002D78A0(void*, int, int, int, uint64_t, uint64_t, int, int);
extern "C" void func_00135D90(void*);

extern "C" void* func_0021D710(void)
{
    void* resource = func_00135DD0();
    void* handle = func_0012E8C0();
    uint32_t flags = static_cast<uint32_t>(static_cast<unsigned long>(bleach::pc::ee_address(handle))) | 0x30000001;
    handle = func_001365B0(handle, flags);
    handle = func_00136610(handle, 0x44);
    handle = func_001365E0(handle, 0x3000);
    uint64_t options[2];
    options[0] = 0x40;
    options[1] = 0x7FFFFFFFFFFFULL;
    handle = func_002D78A0(handle, -0x1400, 0x800, 0x280, options[0], options[1], 0, 0);
    handle = func_001365E0(handle, 0x517FD);
    resource = func_0012E8C0();
    handle = func_001365B0(resource, static_cast<uint32_t>(static_cast<unsigned long>(bleach::pc::ee_address(resource))) | 0x30000000);
    func_00135D90(handle);
    return handle;
}
