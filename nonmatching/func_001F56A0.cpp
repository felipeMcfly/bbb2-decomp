#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct Func001F56A0Source
{
    sceVu0FVECTOR vectors_000_03F[4];
    uint8_t unknown_040_279[0x23A];
    uint16_t value_27A;
};

struct Func001F56A0Output
{
    uint8_t unknown_00_1F[0x20];
    uint32_t copied_20[16];
    sceVu0FVECTOR vector_60;
    sceVu0FVECTOR vector_70;
    uint8_t unknown_080_0BF[0x40];
    uint32_t values_C0[5];
    uint32_t value_D4;
};

extern "C" uint8_t global_001F5580[];
extern "C" void* func_002CB4E0(void*);
extern "C" Func001F56A0Output* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_001F56A0(const Func001F56A0Source* source, uint32_t value_C0,
                               uint32_t value_C4, uint32_t value_C8, void* handle,
                               uint32_t* zero_target)
{
    Func001F56A0Output* output;
    func_002CB4E0(handle);
    output = func_0013F9F0(global_001F5580, 800, 0x240, 0x309, 2, 0);
    if (output == 0)
        return;

    for (int32_t i = 0; i < 16; ++i)
        output->copied_20[i] = reinterpret_cast<const uint32_t*>(source)[i];
    for (int32_t i = 0; i < 4; ++i)
    {
        output->vector_60[i] = source->vectors_000_03F[3][i];
        output->vector_70[i] = reinterpret_cast<const sceVu0FVECTOR*>(
            reinterpret_cast<const uint8_t*>(handle) + 0xF0)[0][i];
    }
    output->values_C0[0] = value_C0;
    output->values_C0[1] = value_C4;
    output->values_C0[2] = value_C8;
    output->values_C0[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(handle));
    output->values_C0[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(zero_target));
    *zero_target = 0;
    output->value_D4 = source->value_27A;
}
