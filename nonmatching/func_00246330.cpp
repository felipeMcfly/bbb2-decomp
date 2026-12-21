#include "ee_integer_types.hpp"

struct Func246330Output
{
    int16_t value_00;
    int16_t value_02;
    int16_t value_04;
    int16_t value_06;
    uint8_t values_08_0F[8];
    uint16_t value_10;
    uint8_t values_12_15[4];
    uint8_t values_16_1A[5];
    uint8_t unknown_1B;
    uint16_t values_1C_24[5];
    uint8_t unknown_26_27[2];
    float values_28_30[3];
    int16_t values_34_38[3];
    uint8_t value_3A;
};
extern "C" volatile int16_t global_00389C00[];
extern "C" volatile int16_t global_00389C02[];
extern "C" volatile int16_t global_00389C04[];
extern "C" volatile int16_t global_00389C06[];
extern "C" volatile uint8_t global_00389C08[];
extern "C" volatile uint8_t global_00389C09[];
extern "C" volatile uint8_t global_00389C0A[];
extern "C" volatile uint8_t global_00389C0B[];
extern "C" volatile uint8_t global_00389C0C[];
extern "C" volatile uint8_t global_00389C0D[];
extern "C" volatile uint8_t global_00389C0E[];
extern "C" volatile uint8_t global_00389C0F[];
extern "C" volatile uint16_t global_00389C10[];
extern "C" volatile uint8_t global_00389C12[];
extern "C" volatile uint8_t global_00389C13[];
extern "C" volatile uint8_t global_00389C14[];
extern "C" volatile uint8_t global_00389C15[];
extern "C" volatile int8_t global_00389C16[];
extern "C" volatile uint16_t global_00389C1C[];
extern "C" volatile uint16_t global_00389C1E[];
extern "C" volatile uint16_t global_00389C20[];
extern "C" volatile uint16_t global_00389C22[];
extern "C" volatile int16_t global_00389C24[];
extern "C" volatile float global_00389C28[];
extern "C" volatile float global_00389C2C[];
extern "C" volatile float global_00389C30[];
extern "C" volatile int16_t global_00389C34[];
extern "C" volatile int16_t global_00389C36[];
extern "C" volatile int16_t global_00389C38[];
extern "C" volatile uint8_t global_00389C3A[];

extern "C" void func_00246330(Func246330Output* output)
{
    output->value_00 = global_00389C00[0];
    output->value_02 = global_00389C02[0];
    output->value_04 = global_00389C04[0];
    output->value_06 = global_00389C06[0];
    output->values_08_0F[0] = global_00389C08[0];
    output->values_08_0F[1] = global_00389C09[0];
    output->values_08_0F[2] = global_00389C0A[0];
    output->values_08_0F[3] = global_00389C0B[0];
    output->values_08_0F[4] = global_00389C0C[0];
    output->values_08_0F[5] = global_00389C0D[0];
    output->values_08_0F[6] = global_00389C0E[0];
    output->values_08_0F[7] = global_00389C0F[0];
    output->value_10 = global_00389C10[0];
    output->values_12_15[0] = global_00389C12[0];
    output->values_12_15[1] = global_00389C13[0];
    output->values_12_15[2] = global_00389C14[0];
    output->values_12_15[3] = global_00389C15[0];
    for (int i = 0; i < 5; ++i) output->values_16_1A[i] = global_00389C16[i];
    output->values_1C_24[0] = global_00389C1C[0];
    output->values_1C_24[1] = global_00389C1E[0];
    output->values_1C_24[2] = global_00389C20[0];
    output->values_1C_24[3] = global_00389C22[0];
    output->values_1C_24[4] = global_00389C24[0];
    output->values_28_30[0] = global_00389C28[0];
    output->values_28_30[1] = global_00389C2C[0];
    output->values_28_30[2] = global_00389C30[0];
    output->values_34_38[0] = global_00389C34[0];
    output->values_34_38[1] = global_00389C36[0];
    output->values_34_38[2] = global_00389C38[0];
    output->value_3A = global_00389C3A[0];
}
