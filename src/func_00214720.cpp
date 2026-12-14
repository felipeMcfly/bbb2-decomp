#include "ee_integer_types.hpp"

extern "C" int32_t func_0026F1C0(void* object);
extern "C" void func_001609C0(uint32_t object_id, uint32_t state);
extern "C" void func_00160950(uint32_t object_id, uint32_t slot, int32_t (*callback)(void*));

extern "C" void func_00214720(uint32_t object_id)
{
    func_001609C0(object_id, 0x26);
    func_00160950(object_id, 0x1A, func_0026F1C0);
}
