#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"
extern "C" int32_t func_0026A470(void*);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);
extern "C" void func_0026A810(uint32_t unused, uint8_t value)
{
    (void)unused;
    void* object = bleach::pc::ee_data_pointer<uint8_t>(func_0013F9F0(
        0x0026A470u,
        0x90, 0x400, 1, 0x300, 6));
    if (object != 0) *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(object) + 0x80) = value;
}