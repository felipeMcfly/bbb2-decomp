#include "game_leaf_wave_slice.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
void* func_00137D70(uint32_t);
#ifdef _WIN64
void bleach_pc_setup_model(float, void*, void*, uint32_t);
void func_00248EC0(int8_t, void*);
#else
void* func_00149DF0(void*, void*, float, int32_t);
void func_00248EC0(uint8_t, uint32_t);
#endif
int32_t func_00247FF0(void);
int32_t func_00246D10(int32_t, int32_t, int32_t);
float* func_00246DA0(int32_t, int32_t, int32_t);
#ifndef _WIN64
void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
void func_0013F5A0(uint32_t);
void func_0013F590(uint32_t);
void func_0013F570(uint32_t);
extern uint16_t global_00389C50[];
extern uint32_t global_00389C60[];
extern uint32_t global_00389C64[];
extern uint32_t global_00389C68[];
extern uint32_t global_00389C6C[];
extern uint32_t global_00389C7C[];
extern uint32_t global_00389C80[];
extern uint32_t global_00389C84[];
extern uint8_t global_00340960;
}

extern "C" int32_t func_00248C60(GameLeafSetup248C60* object)
{
    int32_t mode = func_00247FF0();
    float* point;
#ifdef _WIN64
    bleach_pc_setup_model(6.0f, object, func_00137D70(object->resource_14), 0);
#else
    func_00149DF0(object, func_00137D70(object->resource_14), 6.0f, 0);
#endif
    global_00389C50[0] = 0;
    global_00389C64[0] = 0x3F800000;
    global_00389C60[0] = 0x3F800000;
    global_00340960 = 0;
    global_00389C68[0] = 0x3F800000;
    global_00389C6C[0] = 0;
    global_00389C7C[0] = 0x3F800000;
    global_00389C80[0] = 0x3F800000;
    global_00389C84[0] = 0x3F800000;
    object->state_60 = 0;
#ifdef _WIN64
    func_00248EC0(static_cast<int8_t>(object->state_60),
                 reinterpret_cast<void*>(static_cast<uintptr_t>(object->value_04)));
#else
    func_00248EC0(object->state_60, object->value_04);
#endif
    if (object->mode_61 == 2) mode = 17;
    else if (object->mode_61 == 1) mode = 9;
    if (func_00246D10(5, 0, mode) > 1) {
        object->flags_62 = (uint8_t)((object->flags_62 & 0xFD) | 2);
        point = func_00246DA0(5, 0, mode);
        func_00124C48(point[0], point[1], point[2], &object->first_20);
        point = func_00246DA0(5, 1, mode);
        func_00124C48(point[0], point[1], point[2], &object->second_30);
    }
    if (func_00246D10(7, 0, mode) > 1) {
        object->flags_62 = (uint8_t)((object->flags_62 & 0xFB) | 4);
        point = func_00246DA0(7, 0, mode);
        func_00124C48(point[0], point[1], point[2], &object->third_40);
        point = func_00246DA0(7, 1, mode);
        func_00124C48(point[0], point[1], point[2], &object->fourth_50);
    }
    func_0013F5A0(0x00248830);
    func_0013F590(0x002487D0);
    func_0013F570(0x00248790);
    return 1;
}
