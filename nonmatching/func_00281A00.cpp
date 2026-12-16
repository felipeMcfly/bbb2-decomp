#include "ee_integer_types.hpp"

extern "C" void func_00160220(void*, int32_t);
extern "C" void func_001601B0(void*, int32_t, uint32_t);

extern "C" void func_00281A00(void* object)
{
    func_00160220(object, 0x4B);
    func_001601B0(object, 0x2005, 0x00281A40u);
}