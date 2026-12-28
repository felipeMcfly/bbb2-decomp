#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_layouts_2d.hpp"

struct GameLeafPoseKeyF46F0 { float position[3]; uint8_t unknown_0C[4]; int16_t selector; int16_t values[3]; };

extern "C" void func_002DBCB0(GameRecordDA990Owner*, GameRecordDA990Node**, GameRecordDA990Node**, int32_t);
extern "C" uint8_t* func_002DBD10(uint8_t* object);
extern "C" void func_0030BA40(void*, uint16_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_00123FF0(float, void*, const void*);

extern "C" void func_002F46F0(int32_t frame, void* animation, void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    int32_t relative = frame - *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(animation) + 4);
    GameRecordDA990Node* first = 0;
    GameRecordDA990Node* second = 0;
    func_002DBCB0(static_cast<GameRecordDA990Owner*>(animation), &first, &second, relative);
    if (first == 0) return;
    GameLeafPoseKeyF46F0* a = reinterpret_cast<GameLeafPoseKeyF46F0*>(
        func_002DBD10(reinterpret_cast<uint8_t*>(first)));
    if (first->key_04 == relative) {
        if (a->selector != -1) {
            *reinterpret_cast<int16_t*>(p + 0xD0) = a->selector;
            if (*reinterpret_cast<uint32_t*>(p + 8) != 0)
                func_0030BA40(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(p + 8)),
                              static_cast<uint16_t>(a->selector));
        }
        *reinterpret_cast<int16_t*>(p + 0xD2) = a->values[0];
        *reinterpret_cast<int16_t*>(p + 0xD4) = a->values[1];
        *reinterpret_cast<int16_t*>(p + 0xD6) = a->values[2];
        func_00124C48(a->position[0], a->position[1], a->position[2],
                      *reinterpret_cast<sceVu0FVECTOR*>(p + 0x80));
        func_00123FF0(0.01f, p + 0x80, p + 0x80);
    }
    if (second != 0) {
        GameLeafPoseKeyF46F0* b = reinterpret_cast<GameLeafPoseKeyF46F0*>(
            func_002DBD10(reinterpret_cast<uint8_t*>(second)));
        float t = static_cast<float>(relative - first->key_04) /
                  static_cast<float>(second->key_04 - first->key_04);
        for (int i = 0; i != 3; ++i)
            reinterpret_cast<float*>(p + 0x80)[i] = a->position[i] + t * (b->position[i] - a->position[i]);
        func_00123FF0(0.01f, p + 0x80, p + 0x80);
    }
}
