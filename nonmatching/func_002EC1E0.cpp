#include "game_leaf_layouts_2d.hpp"

struct GameLeafAngleKeyEC1E0 { uint8_t kind; uint8_t pad_01; int16_t angles[3]; };

extern "C" void func_002DBCB0(GameRecordDA990Owner*, GameRecordDA990Node**, GameRecordDA990Node**, int32_t);
extern "C" uint8_t* func_002DBD10(uint8_t* object);
extern "C" float func_002DB7D0(float, float, float);

extern "C" void func_002EC1E0(int32_t frame, void* animation, float* output)
{
    int32_t relative = frame - *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(animation) + 4);
    GameRecordDA990Node* first = 0;
    GameRecordDA990Node* second = 0;
    func_002DBCB0(static_cast<GameRecordDA990Owner*>(animation), &first, &second, relative);
    if (first == 0) return;
    GameLeafAngleKeyEC1E0* a = reinterpret_cast<GameLeafAngleKeyEC1E0*>(
        func_002DBD10(reinterpret_cast<uint8_t*>(first)));
    if (second == 0) {
        output[0] = static_cast<float>(a->angles[0]);
        output[1] = static_cast<float>(a->angles[1]);
        output[2] = static_cast<float>(a->angles[2]);
        reinterpret_cast<uint8_t*>(output)[0xC] = a->kind;
    } else {
        GameLeafAngleKeyEC1E0* b = reinterpret_cast<GameLeafAngleKeyEC1E0*>(
            func_002DBD10(reinterpret_cast<uint8_t*>(second)));
        float t = (static_cast<float>(relative - first->key_04)) /
                  static_cast<float>(second->key_04 - first->key_04);
        for (int i = 0; i != 3; ++i)
            output[i] = func_002DB7D0(static_cast<float>(a->angles[i]), static_cast<float>(b->angles[i]), t);
    }
    const float radians = 0.017453292f;
    output[0] *= radians;
    output[1] *= radians;
    output[2] *= radians;
}
