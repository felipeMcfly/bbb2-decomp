#include "ee_integer_types.hpp"

extern "C" void func_0025FA90(void*);
extern "C" uint32_t func_0016F170(uint32_t id, uint32_t mode);
extern "C" void func_00297140(uint32_t first, uint32_t second, uint32_t count);
extern "C" void func_002BE850(uint32_t id, uint32_t value, uint32_t kind,
                               uint32_t flag, uint32_t extra);

extern "C" void func_0029B470(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    uint16_t id = *reinterpret_cast<uint16_t*>(bytes + 0x0C);
    *reinterpret_cast<uint32_t*>(bytes + 0x498) = 1u;
    func_0025FA90(object);
    uint32_t first = func_0016F170(id, 0u);
    uint32_t second = func_0016F170(id, 1u);
    func_00297140(first, second, 0x0Bu);
    func_002BE850(id, *reinterpret_cast<uint32_t*>(bytes + 0x2E0), 0x1Au,
                  bytes[0x13], *reinterpret_cast<uint32_t*>(bytes + 0x08));
}