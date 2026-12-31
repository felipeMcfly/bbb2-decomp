#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" void func_00124610(sceVu0FVECTOR* out, const sceVu0FVECTOR* in);
extern "C" void func_00123918(sceVu0FVECTOR* out, const sceVu0FVECTOR* a, const sceVu0FVECTOR* b);
extern "C" float func_003137A0(uint32_t value);
extern "C" void func_00124A20(float scale, sceVu0FVECTOR* a, const sceVu0FVECTOR* b, const sceVu0FVECTOR* c);
extern "C" void func_00124580(void* object, const sceVu0FVECTOR* vector);
extern "C" void func_00124200(sceVu0FVECTOR* out, const sceVu0FVECTOR* in);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* out, const sceVu0FVECTOR* in);
extern "C" void func_00123F20(sceVu0FVECTOR* out, const sceVu0FVECTOR* a, const sceVu0FVECTOR* b);
extern "C" void func_00124C38(void* object, const sceVu0FVECTOR* vector);
extern "C" int32_t func_0027DC60(void* object, const void* value);
extern "C" float func_00123128(const sceVu0FVECTOR* a, const sceVu0FVECTOR* b);
extern "C" int32_t func_001BEAE0(int32_t pool, int32_t index);
extern "C" void func_0027EC70(int32_t a0, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5);
extern "C" uint32_t func_0014E440(uint32_t, int16_t);
extern "C" void func_0013F530();

extern "C" uint32_t func_00239660(void* object)
{
    uint8_t* base = static_cast<uint8_t*>(object);
    sceVu0FVECTOR current, output, source;
    sceVu0FVECTOR temporary[4]{};
    for (int i=0;i<4;++i) current[i]=reinterpret_cast<float*>(base+0x30)[i];
    func_00124610(&source, &current);
    func_00123918(temporary, reinterpret_cast<sceVu0FVECTOR*>(base+0x30), reinterpret_cast<sceVu0FVECTOR*>(base+0xD0));
    func_00124610(&output, temporary);
    uint32_t* owner = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(base+0x40));
    func_00124A20(func_003137A0(owner[4]), &source, &source, &output);
    func_00124580(object, &source);

    for (int i=0;i<4;++i) current[i]=reinterpret_cast<float*>(base+0x20)[i];
    func_00124200(&current, &current);
    owner = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(base+0x40));
    func_00123FF0(func_003137A0(owner[3]), &current, &current);
    func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(base+0x30), reinterpret_cast<sceVu0FVECTOR*>(base+0x30), &current);
    func_00124C38(object, reinterpret_cast<sceVu0FVECTOR*>(base+0x30));
    func_0027DC60(base+0x50, object);
    if (func_00123128(reinterpret_cast<sceVu0FVECTOR*>(base+0x30), reinterpret_cast<sceVu0FVECTOR*>(base+0xD0)) < 5.0f) {
        int32_t* count = reinterpret_cast<int32_t*>(base+0x104);
        ++*count;
        int16_t* sequence = reinterpret_cast<int16_t*>(base+0xE6 + *count*2);
        if (*sequence == -1) {
            int32_t first=func_001BEAE0(4,0), second=func_001BEAE0(4,1);
            func_0027EC70(first,second,2,static_cast<int32_t>(bleach::pc::ee_address(object)),0,0);
            func_0013F530();
        } else {
            auto* frame = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(
                func_0014E440(*reinterpret_cast<uint32_t*>(base+0xE0),
                              *sequence)));
            for (int i=0;i<4;++i) reinterpret_cast<float*>(base+0xD0)[i]=reinterpret_cast<float*>(frame+0x30)[i];
        }
    }
    int32_t* countdown=reinterpret_cast<int32_t*>(base+0x150);
    if (*countdown < 1) {
        int32_t first=func_001BEAE0(4,0), second=func_001BEAE0(4,1);
        func_0027EC70(first,second,0,0,static_cast<int32_t>(bleach::pc::ee_address(object)),0);
        *countdown=10;
        return 10;
    } else {
        --*countdown;
    }
    return 0;
}
