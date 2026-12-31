#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(const char*, int, int, int, int, int);
extern "C" void func_00124200(void*, void*);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" void func_00123918(void*, void*, void*);
extern "C" void func_00124C38(void*, void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern const char global_0022E630[];

extern "C" void func_0022E770(void* vector, void* arg)
{
    unsigned char* result = static_cast<unsigned char*>(func_0013F9F0(global_0022E630, 0x2B0, 0x220, 0x204, 0x1000, 0));
    if (result != 0) {
        *reinterpret_cast<float*>(result + 0x80) = *reinterpret_cast<float*>(vector);
        *reinterpret_cast<float*>(result + 0x84) = *reinterpret_cast<float*>(static_cast<unsigned char*>(vector) + 4);
        *reinterpret_cast<float*>(result + 0x88) = *reinterpret_cast<float*>(static_cast<unsigned char*>(vector) + 8);
        *reinterpret_cast<float*>(result + 0x8C) = *reinterpret_cast<float*>(static_cast<unsigned char*>(vector) + 12);
        func_00124200(result + 0x90, arg);
        unsigned char temp[16];
        func_00123F20(temp, vector, result + 0x90);
        func_00123918(result, temp, vector);
        func_00124C38(result, vector);
        func_00123FF0(2.0f, result + 0x90, result + 0x90);
    }
}
