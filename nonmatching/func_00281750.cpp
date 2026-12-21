#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void func_0025B490(void* object);
extern "C" void func_0025B520(void* object);
extern "C" void func_0025B530(void* object);

extern "C" int32_t func_00281750(void* object)
{
    void* task = func_0013F470();
    uint8_t* bytes = static_cast<uint8_t*>(object);
    if (*reinterpret_cast<uint32_t*>(bytes + 0xB0) != 0) {
        *reinterpret_cast<uint32_t*>(bytes + 0xB0) = 0;
        func_0025B530(task);
    }
    if ((bytes[0x7F] & 0x02) != 0)
        func_0025B490(task);
    func_0025B520(task);
    return 0;
}