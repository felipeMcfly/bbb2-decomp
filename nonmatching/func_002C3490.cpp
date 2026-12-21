// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C3490-0x002C35A7; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" void func_002580A0(GameTaskSetterObject*, uint16_t);
extern "C" void func_00258040(GameTaskSetterObject*, uint16_t);
extern "C" void func_00258460(float, GameTaskSetterObject*, uint16_t);
extern "C" void func_00257FC0(GameTaskSetterObject*, uint16_t);
extern "C" void func_00258270(GameTaskSetterObject*, uint16_t);
extern "C" void func_00258100(GameTaskSetterObject*, uint16_t);
extern "C" void func_00258330(GameTaskSetterObject*, uint16_t);
extern "C" void func_002581C0(GameTaskSetterObject*, uint16_t);
extern "C" void func_002584D0(float, GameTaskSetterObject*, uint16_t);

extern "C" void func_002C3490(GameTaskSetterObject* task, int16_t selector)
{
    switch (static_cast<uint16_t>(selector)) {
    case 0x0800u: func_002580A0(task, 300u); break;
    case 0x2000u: func_00258040(task, 300u); break;
    case 0x0002u: func_00258460(0.5f, task, 900u); break;
    case 0x4000u: func_00257FC0(task, 600u); break;
    case 0x0080u: func_00258270(task, 300u); break;
    case 0x0400u: func_00258100(task, 900u); break;
    case 0x0004u: func_00258330(task, 600u); break;
    case 0x1000u: func_002581C0(task, 300u); break;
    case 0x0001u: func_002584D0(1.5f, task, 900u); break;
    default: break;
    }
}
