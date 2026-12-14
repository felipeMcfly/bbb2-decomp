#include "ee_integer_types.hpp"

extern "C" void func_00154110(void*, float);
extern "C" void func_001540F0(void*, float);

extern "C" void func_0022BA80(void* object, float first, float second)
{
    int index;
    unsigned char* base;
    index = 0;
    base = *reinterpret_cast<unsigned char**>(object);
    if (*reinterpret_cast<int*>(static_cast<unsigned char*>(object) + 0x10) > 0) {
        do {
            func_00154110(base + index, first);
            func_001540F0(base + index, second);
            ++index;
            base += 0xA0;
        } while (index < *reinterpret_cast<int*>(static_cast<unsigned char*>(object) + 0x10));
    }
}
