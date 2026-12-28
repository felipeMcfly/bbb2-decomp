#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" void* func_002CB350(uint32_t resource);
extern "C" void* func_00249880(void* destination, uint32_t resource);
extern "C" void func_00123FF0(float scale, const void* source, void* destination);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR out, float x, float y, float z);
#endif
extern "C" void func_00124100(void* destination, const void* left, const void* right);
extern "C" void func_00123F20(void* destination, const void* left, const void* right);
extern "C" void* func_00149BF0(void* object, uint32_t index, uint32_t subindex);
extern "C" void func_00123EF0(void* destination, const void* left, const void* right);
extern "C" void func_0030C070(void* object);
extern "C" void func_0025EE20(GameLeafActorTaskWave* object);
extern "C" void func_0025EE30(GameLeafActorTaskWave* object, uint32_t event);
extern "C" void func_00278900(GameLeafActorTaskWave* object, uint32_t arg1);
extern "C" uint32_t func_00278670(float first, float second, GameLeafActorTaskWave* object,
                                    uint32_t arg3);
extern "C" int32_t func_002600F0(GameLeafActorTaskWave* object, uint32_t index);

extern "C" int32_t func_00268460(GameLeafActorTaskWave* object)
{
    switch (object->state_27E)
    {
    case 0:
        func_0025EE30(object, 0x802Fu);
        func_0025EE20(object);
        object->flags_48C = static_cast<uint8_t>((object->flags_48C & 0xFEu) | 1u);
        object->counter_A48 = 0x10;
        ++object->state_27E;
        return 0;
    case 1:
    {
        object->flags_4B9 = static_cast<uint8_t>((object->flags_4B9 & 0xFBu) | 4u);
        GameLeafActorTaskWave* const other = static_cast<GameLeafActorTaskWave*>(
            func_002CB350(object->resource_688));
        if (other == 0 || (other->mode_86C != 0x14 && other->mode_86C != 0x15) ||
            --object->counter_A48 < 1)
        {
            object->state_27E = 2;
            return 1;
        }
        func_00149BF0(reinterpret_cast<uint8_t*>(other) + 0x28C, 0, 8);
        sceVu0FVECTOR vector;
        if (func_00249880(vector, *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(other) + 8)) == 0)
        {
            func_00123FF0(10.0f, vector, reinterpret_cast<uint8_t*>(other) + 0x110);
            vector[1] -= 20.0f;
        }
        sceVu0FVECTOR result;
        func_00124C48(result, -2.0f, -1.0f, -2.0f);
        func_00124100(result, result, reinterpret_cast<uint8_t*>(other) + 0x290 + 0x10);
        func_00123F20(result, result, vector);
        const uint8_t* const last = static_cast<const uint8_t*>(
            func_00149BF0(reinterpret_cast<uint8_t*>(object) + 0x28C, 0, 4));
        const uint8_t* const first = static_cast<const uint8_t*>(
            func_00149BF0(reinterpret_cast<uint8_t*>(object) + 0x28C, 0, 0));
        object->transform_F0[0] = result[0];
        object->transform_F0[1] = result[1] -
            (*reinterpret_cast<const float*>(last + 0x34) -
             *reinterpret_cast<const float*>(first + 0x34));
        object->transform_F0[2] = result[2];
        func_00123EF0(reinterpret_cast<uint8_t*>(object) + 0x110,
                      reinterpret_cast<uint8_t*>(other) + 0xF0, object->transform_F0);
        func_0030C070(reinterpret_cast<uint8_t*>(object) + 0x110);
        func_0025EE20(object);
        break;
    }
    case 2:
        object->flags_4C0 = static_cast<uint8_t>((object->flags_4C0 & 0xBFu) | 0x40u);
        func_00278900(object, 0);
        func_0025EE30(object, 0xDu);
        ++object->state_27E;
        break;
    default:
        break;
    }
    func_0025EE20(object);
    const uint32_t value = func_00278670(1.0f, 1.0f, object, 1u);
    return value == 0 ? 0 : func_002600F0(object, value & 0xFFFFu);
}
