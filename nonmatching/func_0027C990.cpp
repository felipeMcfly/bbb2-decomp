#include "ee_integer_types.hpp"

extern "C" void func_0014AED0(void*, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_0030E8B0(void);
extern "C" uint32_t func_0027BEF0(void*);

extern "C" void func_0027C990(void* object, uint32_t value_148,
                               uint32_t value_14C, uint32_t value_164)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);

    *reinterpret_cast<uint32_t*>(bytes + 0x164u) = value_164;
    *reinterpret_cast<uint32_t*>(bytes + 0x148u) = value_148;
    *reinterpret_cast<uint32_t*>(bytes + 0x14Cu) = value_14C;
    func_0014AED0(bytes + 0x90u, 0, value_148, value_14C);
    func_0030E8B0();
    *reinterpret_cast<uint32_t*>(bytes + 8u) = func_0027BEF0(object);
}