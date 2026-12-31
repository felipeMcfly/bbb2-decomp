#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

struct GameLeafColorTrackOwner
{
    uint32_t unknown_00;
    int32_t time_origin_04;
    uint8_t unknown_08_13[0x0C];
    GameRecordDA990Node* first_14;
    int32_t count_18;
};

extern "C" void func_002DBCB0(GameRecordDA990Owner*, GameRecordDA990Node**, GameRecordDA990Node**, int32_t);
extern "C" uint8_t* func_002DBD10(uint8_t*);
extern "C" void* func_002DBBF0();
extern "C" void func_002DB9B0(void*, const sceVu0FVECTOR*);
extern "C" void func_0012E140(int32_t mode);

extern "C" void func_002EBCE0(int32_t frame, GameLeafColorTrackOwner* track)
{
    GameRecordDA990Node* previous;
    GameRecordDA990Node* next;
    uint8_t* first;
    uint8_t* second;
    sceVu0FVECTOR color;
    float fraction;
    void* destination;
    unsigned int channel;

    frame -= track->time_origin_04;
    func_002DBCB0(reinterpret_cast<GameRecordDA990Owner*>(track), &previous, &next, frame);
    if (previous == 0)
        return;

    first = func_002DBD10(reinterpret_cast<uint8_t*>(previous));
    if (next == 0)
    {
        color[0] = static_cast<float>(first[0]) * 0.01f;
        color[1] = static_cast<float>(first[1]);
        color[2] = static_cast<float>(first[2]);
        color[3] = static_cast<float>(first[3]);
    }
    else
    {
        second = func_002DBD10(reinterpret_cast<uint8_t*>(next));
        fraction = (static_cast<float>(frame - previous->key_04) /
                    static_cast<float>(next->key_04 - previous->key_04));
        for (channel = 0; channel < 4; ++channel)
            color[channel] = static_cast<float>(first[channel]) +
                fraction * (static_cast<float>(second[channel]) - static_cast<float>(first[channel]));
        color[0] *= 0.01f;
    }

    destination = func_002DBBF0();
    func_002DB9B0(destination, &color);
    func_0012E140(-1);
}
