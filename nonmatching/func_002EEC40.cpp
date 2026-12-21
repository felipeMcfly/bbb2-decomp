#include "ee_integer_types.hpp"

extern "C" uint32_t func_002DBBF0(void);
extern "C" uint32_t func_002DBB50(uint32_t, uint32_t);
extern "C" int32_t func_002DF7C0(uint32_t, int32_t);
extern "C" void func_002DE480(void*, int32_t);

extern "C" void func_002EEC40(void* object, uint32_t value)
{
    const uint32_t table = func_002DBBF0();
    const uint32_t index = func_002DBB50(table, value);
    const int32_t selected = func_002DF7C0(index, 2);
    const int8_t narrowed = static_cast<int8_t>(static_cast<uint8_t>(selected - 1));
    func_002DE480(object, narrowed);
}