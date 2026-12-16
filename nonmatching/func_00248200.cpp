#include "ee_integer_types.hpp"

extern volatile int16_t global_00340940;
extern "C" void* func_00137D70(uint32_t);
extern "C" void func_00139850(void*, uint32_t);

extern "C" void func_00248200(void)
{
    const uint32_t index = static_cast<uint32_t>(static_cast<int32_t>(global_00340940));
    const uint32_t table = 0x0032EA2Cu + index * 0x80u;
    const uint32_t key = *reinterpret_cast<const uint32_t*>(table);
    void* const resource = func_00137D70(key);
    func_00139850(resource, 1u);
}