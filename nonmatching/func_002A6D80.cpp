#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" GameTaskObject* func_0013F470(void);
extern "C" void func_0013F530(void);
extern "C" uint32_t* func_0016F170(uint32_t, int32_t);
extern "C" void func_0027EC70(uint32_t*, uint32_t*, int32_t, uint8_t*, int32_t, int32_t);
extern "C" void func_00291940(float, int32_t, sceVu0FVECTOR*, int32_t, int32_t);
extern "C" void func_002A5F20(float, float, uint32_t*, int32_t, uint8_t*, int32_t, int32_t, int32_t, int32_t, int32_t, uint64_t, uint64_t);
extern "C" void func_0030D290(void*);
extern "C" float func_00131960(void);
extern "C" uint32_t func_001319B0(void);
extern "C" void func_0027DC60(uint8_t*, const sceVu0FVECTOR*);

extern "C" int32_t func_002A6D80(uint8_t* state)
{
    GameTaskObject* task = func_0013F470();
    uint32_t* first;
    uint32_t* second;
    uint32_t resource_pair[2];
    sceVu0FMATRIX adjusted;
    uint16_t* countdown = reinterpret_cast<uint16_t*>(state + 0xAC);
    sceVu0FVECTOR* source;

    if ((task->flags_4C1 & 0x04) != 0) *countdown = 4;
    if (task->value_27A != 0x2047 && task->value_27A != 0x2030) {
        *reinterpret_cast<uint32_t*>(state) = 1;
        first = func_0016F170(0xC00, 0);
        second = func_0016F170(0xC00, 1);
        func_0027EC70(first, second, 0x15,
                      reinterpret_cast<uint8_t*>(task) + task->value_290 + 0x10, 0, 0);
        func_00291940(70.0f, 0x1F8, reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(task) + 0xF0), 0, 0x80);
        resource_pair[0] = *func_0016F170(0xC00, 0x16);
        resource_pair[1] = *func_0016F170(0xC00, 0x17);
        func_002A5F20(1.2f, 0.15f, resource_pair, 2, state + 0x10, 0, 0x400, 0, 0x100, 0x40, 0x80, 0x14);
        func_0013F530();
        return 0;
    }

    func_0030D290(state + 0x94);
    if (*countdown == 0) {
        source = reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(task) + task->value_290 + 0x10);
    } else {
        {
            sceVu0FMATRIX* matrix = reinterpret_cast<sceVu0FMATRIX*>(state + 0x60);
            sceVu0FMATRIX* task_matrix = reinterpret_cast<sceVu0FMATRIX*>(reinterpret_cast<uint8_t*>(task) + task->value_290 + 0x10);
            int32_t row;
            for (row = 0; row < 4; ++row) {
                (*matrix)[row][0] = (*task_matrix)[row][0];
                (*matrix)[row][1] = (*task_matrix)[row][1];
                (*matrix)[row][2] = (*task_matrix)[row][2];
                (*matrix)[row][3] = (*task_matrix)[row][3];
            }
            adjusted[0][0] = (*matrix)[0][0]; adjusted[0][1] = (*matrix)[0][1]; adjusted[0][2] = (*matrix)[0][2]; adjusted[0][3] = (*matrix)[0][3];
            adjusted[1][0] = (*matrix)[1][0]; adjusted[1][1] = (*matrix)[1][1]; adjusted[1][2] = (*matrix)[1][2]; adjusted[1][3] = (*matrix)[1][3];
            adjusted[2][0] = (*matrix)[2][0]; adjusted[2][1] = (*matrix)[2][1]; adjusted[2][2] = (*matrix)[2][2]; adjusted[2][3] = (*matrix)[2][3];
            adjusted[3][0] = (*matrix)[3][0]; adjusted[3][1] = (*matrix)[3][1]; adjusted[3][2] = (*matrix)[3][2]; adjusted[3][3] = (*matrix)[3][3];
        }
        if ((*countdown & 1) == 0)
            adjusted[3][0] += func_00131960() * 0.1f;
        else
            adjusted[3][0] -= func_00131960() * 0.1f;
        if ((func_001319B0() & 1) == 0)
            adjusted[3][2] += func_00131960() * 0.1f;
        else
            adjusted[3][2] -= func_00131960() * 0.1f;
        --*countdown;
        source = reinterpret_cast<sceVu0FVECTOR*>(&adjusted[0]);
    }
    func_0027DC60(state + 0x10, source);
    return 0;
}
