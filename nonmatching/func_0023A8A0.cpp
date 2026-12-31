#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" int32_t func_0023A7A0(void);
extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);

extern "C" void func_0023A8A0(void)
{
    void* task = bleach::pc::ee_data_pointer<uint8_t>(func_0013F9F0(0x0023A7A0u, 0x68, 3, 7, 0, 6));
    if (task != 0) {
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(task) + 0x64) = 0;
    }
}
