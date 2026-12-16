#include "ee_integer_types.hpp"

extern "C" void* func_00149BF0(void*, uint16_t, uint16_t);

extern "C" void func_00281040(float* output, void* owner,
                               const uint16_t* key)
{
    void* record = func_00149BF0(owner, key[0], key[1]);
    *output = *reinterpret_cast<float*>(
        static_cast<uint8_t*>(record) + 0x34);
}