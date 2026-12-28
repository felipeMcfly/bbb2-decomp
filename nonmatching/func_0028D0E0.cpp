// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0028D0E0-0x0028D1B7; boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafObject28D0E0
{
    uint8_t unknown_000_17F[0x180];
    sceVu0FVECTOR vector_180;
    uint8_t unknown_190_495[0x306];
    uint8_t flags_496;
    uint8_t unknown_497_86B[0x3D5];
    int16_t value_86C;
    uint8_t unknown_86E_86F[2];
    sceVu0FVECTOR vector_870;
    uint8_t unknown_880_8EB[0x6C];
    uint32_t value_8EC;
    uint8_t unknown_8F0_934[0x45];
    int8_t state_935;
    uint8_t state_936;
    uint8_t unknown_937_9A9[0x73];
    int16_t value_9AA;
};

extern "C" void func_00285EC0(void);
extern "C" int32_t func_0028CA30(void* object);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, void* destination);
#endif
extern "C" uint64_t func_0028FF90(void* object, uint32_t event);
extern "C" void func_0030C070(sceVu0FVECTOR* vector);

extern "C" uint64_t func_0028D0E0(GameLeafObject28D0E0* object)
{
    if (object->state_935 != 1)
    {
        if (object->state_935 != 0)
            return 0;

        object->value_9AA = -1;
        object->value_8EC = 0;
        object->state_936 = 0;
        func_00285EC0();
        if (func_0028CA30(object) != 0)
            return 0;
        object->state_935 = static_cast<int8_t>(object->state_935 + 1);
    }

    if ((object->flags_496 & 0x80u) != 0)
    {
        object->value_86C = 2;
        int32_t i;
        for (i = 0; i < 4; ++i)
            object->vector_870[i] = object->vector_180[i];
        func_0030C070(&object->vector_870);
        return 0;
    }

    func_00124C48(0.0f, 0.0f, 0.0f, &object->vector_870);
    return func_0028FF90(object, 0);
}
