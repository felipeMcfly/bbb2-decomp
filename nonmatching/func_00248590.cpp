#include "ee_integer_types.hpp"

extern "C" void func_001484E0(float x, float y, float z, uint32_t resource);
extern "C" void func_00144DA0(uint32_t resource);
extern "C" void func_001484A0(uint32_t resource, uint32_t mode, uint32_t alpha);
extern "C" void func_00248EC0(int32_t state, uint32_t resource);
extern "C" volatile uint8_t global_00340964;
extern "C" volatile uint8_t global_00340970;
extern "C" volatile uint8_t global_00340974;
extern "C" volatile uint8_t global_00340964;
extern "C" volatile float global_00389C54[];
extern "C" volatile float global_00389C58[];
extern "C" volatile float global_00389C5C[];
extern "C" volatile float global_00389C70[];
extern "C" volatile float global_00389C74[];
extern "C" volatile float global_00389C78[];

extern "C" int32_t func_00248590(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    const uint32_t resource = *reinterpret_cast<uint32_t*>(bytes + 4);
    func_001484E0(global_00389C54[0] * global_00389C70[0],
                  global_00389C58[0] * global_00389C74[0],
                  global_00389C5C[0] * global_00389C78[0], resource);
    bytes[0x1A] = static_cast<uint8_t>(bytes[0x1A] & 0xFEu);
    if (static_cast<int8_t>(bytes[0x19]) != static_cast<int8_t>(global_00340974)) {
        bytes[0x1A] = static_cast<uint8_t>(bytes[0x1A] | 1u);
        return 0;
    }
    if (static_cast<int8_t>(bytes[0x18]) != static_cast<int8_t>(global_00340970)) {
        bytes[0x18] = global_00340970;
        func_00248EC0(static_cast<int8_t>(global_00340970), resource);
    }
    func_00144DA0(resource);
    func_001484A0(resource, 0u, global_00340964 == 0 ? 0xFFu : 0u);
    return 0;
}
