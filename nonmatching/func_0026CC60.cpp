#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafObject26CC60
{
    uint8_t unknown_00_03[4];
    uint32_t value_04;
    uint8_t unknown_08_13[0x0C];
    uint32_t resource_14;
    uint8_t unknown_18_3C[0x25];
    uint8_t flags_3D;
};

extern "C" int32_t func_00149D00(uint32_t, uint32_t, uint32_t);
extern "C" sceVu0FVECTOR* func_00145960(uint32_t);
extern "C" void func_001460C0(void*);
extern "C" void func_002D0DD0(uint8_t*);

extern "C" void func_0026CC60(GameLeafObject26CC60* object)
{
    if ((object->flags_3D & 1u) != 0u) {
        const uint32_t item = (object->flags_3D & 4u) != 0u ? 0x15u : 0x16u;
        const int32_t index = func_00149D00(object->resource_14, 0u, item);
        const uint32_t lookup = *reinterpret_cast<uint32_t*>(object->resource_14 + 4u);
        sceVu0FVECTOR* const source = func_00145960(lookup);
        sceVu0FVECTOR* const destination = reinterpret_cast<sceVu0FVECTOR*>(object->value_04 + 0x10u);
        for (uint32_t i = 0; i != 4u; ++i) {
            for (uint32_t component = 0; component != 4u; ++component)
                destination[i][component] = source[index * 4 + i][component];
        }
        func_001460C0(reinterpret_cast<void*>(object->value_04));
    }
    if ((object->flags_3D & 2u) != 0u)
        func_002D0DD0(reinterpret_cast<uint8_t*>(object) + 0x18);
}
