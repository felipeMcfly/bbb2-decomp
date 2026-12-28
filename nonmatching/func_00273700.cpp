#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" int func_00273700(GameLeafActorTaskWave*, int, int, int, int, int);
extern "C" int func_002597E0();
extern "C" int func_002600F0(GameLeafActorTaskWave*, int);
extern "C" int func_00274840(GameLeafActorTaskWave*);
extern "C" int func_00279500(GameLeafActorTaskWave*, float*, float*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, float*);
#endif
extern "C" float func_00124200(float*, float*);
extern "C" float func_00122C80(float*, float*);
extern "C" void func_00123360(float*, int);
extern "C" void func_00124100(float*, float*, float*);
extern "C" float func_00118918(float);
extern "C" void func_00122B50(float*, float*, float*);
extern "C" void func_0025EE30(GameLeafActorTaskWave*, int);
extern "C" int func_002599A0(GameLeafActorTaskWave*, int);
extern "C" void func_00123FF0(float, float*, float*);
extern "C" void func_00123F20(float*, float*, float*);
extern "C" void func_0025B6C0(GameLeafActorTaskWave*, float*);
extern "C" int func_0025EE20(GameLeafActorTaskWave*);

extern "C" int func_00273700(GameLeafActorTaskWave* task, int idle, int approach, int close, int retreat, int fallback)
{
    unsigned char flags;
    int mode;
    sceVu0FVECTOR desired;
    sceVu0FVECTOR direction;
    sceVu0FVECTOR rotation;
    sceVu0FVECTOR axis;
    if (func_002597E0() != 0) return func_002600F0(task, 0x1A);
    if (task->flags_48F & 0x80) return func_002600F0(task, 0x201C);
    if (func_00274840(task) != 0) return 1;
    if (func_00279500(task, desired, direction) == 0) return func_002600F0(task, 2);
    if (task->state_27E == 0) {
        task->flags_48C &= 0xFE;
        reinterpret_cast<unsigned char*>(task)[0x484] = (reinterpret_cast<unsigned char*>(task)[0x484] & 0xEF) | 0x10;
        task->counter_A48 = -1;
        ++task->state_27E;
    }
    func_00124C48(reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0x1C0)[0], 0.0f, reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0x1C0)[2], axis);
    if (func_00124200(axis, axis) > 0.0001f) {
        if (func_00122C80(reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0x110), axis) < -0.985f) {
            func_00123360(rotation, 0x71);
            func_00124100(axis, axis, rotation);
        }
        reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0x110)[0] += (axis[0] - reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0x110)[0]) * 0.35f;
        reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0x110)[1] = 0.0f;
        reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0x110)[2] += (axis[2] - reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0x110)[2]) * 0.35f;
    }
    mode = close;
    if (func_00124200(direction, desired) > 0.0f) {
        float angle = func_00122C80(direction, reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0x110));
        if (angle <= func_00118918(0.7853982f)) {
            if (func_00118918(2.3561945f) <= angle) mode = retreat;
            else { func_00122B50(direction, direction, reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0x110)); if (direction[3] >= 0.0f) mode = fallback; }
        }
        if (mode == close) mode = approach;
    }
    if (mode != task->counter_A48) {
        func_0025EE30(task, mode);
        task->counter_A48 = mode;
    }
    if (mode == approach) {
        float motion = (reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0xF0)[1] - *reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 400)) / 10.0f;
        if (motion > 1.0f) motion = 1.0f;
        motion = (1.0f - motion) * 0.8f + 0.2f;
        if (motion > 1.0f) motion = 1.0f;
        func_00123FF0(motion, desired, desired);
        func_00123F20(reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0xF0), reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0xF0), desired);
    } else if ((task->flags_496 & 1) != 0) {
        func_00124200(desired, desired);
        func_00123FF0(0.06f, desired, desired);
        func_0025B6C0(task, desired);
    } else {
        func_00123F20(reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0xF0), reinterpret_cast<float*>(reinterpret_cast<char*>(task) + 0xF0), desired);
    }
    func_0025EE20(task);
    flags = task->flags_4BB;
    task->flags_4BB = (flags & 0xDF) | 0x20;
    task->unknown_4BA = (task->unknown_4BA & 0xFE) | 1;
    task->flags_4BF = (task->flags_4BF & 0x7F) | 0x80;
    (void)idle;
    return 0;
}
