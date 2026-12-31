#include "ee_vu0_types.hpp"

extern "C" void* func_002478D0(void);
extern "C" void* func_00137D70(void*);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_0027C990(void*, void*, void*, int);
extern "C" void func_0027C7F0(void*, void*, const char*, int, int);
extern "C" void func_0027C8B0(void*, int, const char*, int, int);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, int);
extern "C" void func_0027C5C0(void*, void*);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern const char global_00333250[];
extern const char global_002CEBB0[];
extern const char global_002CEB60[];
extern const char global_002CEB50[];
extern const char global_002CEB20[];

extern "C" int func_002CEE50(void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    sceVu0FVECTOR* first_vector = reinterpret_cast<sceVu0FVECTOR*>(p);
    sceVu0FVECTOR* source_vector = reinterpret_cast<sceVu0FVECTOR*>(p + 0x1F0);
    for (int lane = 0; lane < 4; ++lane)
        (*first_vector)[lane] = (*source_vector)[lane];
    void* model = func_002478D0();
    void* resource = func_00137D70(model);
    func_00149DF0(6.0f, p + 0x20, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), 0);
    uint8_t* nested = reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(p + 0x24));
    sceVu0FMATRIX* source_matrix = reinterpret_cast<sceVu0FMATRIX*>(p + 0x1C0);
    sceVu0FMATRIX* destination_matrix = reinterpret_cast<sceVu0FMATRIX*>(nested + 0x10);
    for (int i = 0; i < 4; ++i) {
        for (int lane = 0; lane < 4; ++lane)
            (*destination_matrix)[i][lane] = (*source_matrix)[i][lane];
    }

    bool has_resource = *reinterpret_cast<uint32_t*>(p + 0x34) != 0;
    if (has_resource)
        *reinterpret_cast<uint8_t**>(p + 0x38) = p + 0x40;
    void* render_state = *reinterpret_cast<void**>(p + 0x38);
    func_0027C990(render_state, p + 0x1F0, object, -1);
    if (has_resource) {
        func_0027C7F0(render_state, reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(p + 0x34)) + 0x14), global_00333250, 2, 1);
    } else {
        func_0027C8B0(render_state, *reinterpret_cast<int*>(p + 0x18), global_00333250, 2, 1);
    }
    func_0027C720(render_state, *reinterpret_cast<int*>(p + 0x10), *reinterpret_cast<int*>(p + 0x14));
    func_0027C6F0(render_state, *reinterpret_cast<int*>(p + 0x1C));
    func_0027C5C0(render_state, p + 0x1C0);
    func_0013F5A0(global_002CEBB0);
    func_0013F5B0(global_002CEB60, 0x450);
    func_0013F590(global_002CEB50);
    func_0013F570(global_002CEB20);
    return 1;
}
