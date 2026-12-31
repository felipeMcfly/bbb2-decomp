#include "ee_vu0_types.hpp"

struct GameLeafAnimationState2A3050
{
    uint8_t unknown_000_08F[0xF0];
    sceVu0FVECTOR current_F0;
    uint8_t unknown_100_89F[0x7A0];
    sceVu0FVECTOR previous_8A0;
    uint8_t unknown_8B0_9A9[0xFA];
    int16_t sequence_9AA;
    int16_t frame_9AC;
};

extern "C" void* func_002A5550(void);
extern "C" int32_t func_002A4EE0(void* animation, sceVu0FVECTOR* vector);
extern "C" int32_t func_002A4E10(void* animation, sceVu0FVECTOR* vector);
extern "C" void func_002A52D0(void* animation, sceVu0FVECTOR* vector,
                               int32_t index);
extern "C" void* func_002A5580(void);
extern "C" int16_t func_002A5160(void* animation, sceVu0FVECTOR* vector);
extern "C" int16_t func_002A5060(const void* animation, const void* vector);

extern "C" void func_002A3050(GameLeafAnimationState2A3050* object)
{
    void* animation = func_002A5550();
    int16_t sequence = static_cast<int16_t>(
        func_002A4EE0(animation, &object->current_F0));
    if (sequence < 1) {
        animation = func_002A5550();
        sequence = static_cast<int16_t>(
            func_002A4E10(animation, &object->current_F0));
    }
    int16_t previous = object->sequence_9AA;
    if (previous != sequence) {
        if (previous < 0) {
            object->previous_8A0[0] = object->current_F0[0];
            object->previous_8A0[1] = object->current_F0[1];
            object->previous_8A0[2] = object->current_F0[2];
            object->previous_8A0[3] = object->current_F0[3];
        } else {
            animation = func_002A5550();
            func_002A52D0(animation, &object->previous_8A0,
                          static_cast<int32_t>(previous) - 1);
        }
        object->sequence_9AA = sequence;
    }
    animation = func_002A5580();
    object->frame_9AC = func_002A5160(animation, &object->current_F0);
    if (object->frame_9AC == -1) {
        animation = func_002A5580();
        object->frame_9AC = func_002A5060(animation, &object->current_F0);
    }
}
