#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

struct GameLeafObject26CD30
{
    uint32_t unknown_00;
    uint32_t resource_04;
    uint32_t unknown_08_13[3];
    uint32_t object_14;
    uint8_t flags_18[0x26];
    uint8_t flags_3E;
};

#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t bytes);
#endif
extern "C" int32_t func_00161A00(uint32_t id, uint32_t data);
extern "C" uint32_t func_00137D70(uint32_t resource);
extern "C" uint32_t func_0016B360();
extern "C" void func_00149DF0(float scale, GameLeafObject26CD30* object,
                                uint32_t resource, int32_t flags);
extern "C" void func_00148620(uint32_t resource);
extern "C" int32_t func_00149D00(uint32_t object, int32_t start, int32_t count);
extern "C" const sceVu0FMATRIX* func_00145960(uint32_t model);
extern "C" void func_001460C0(void*);
extern "C" void func_001484A0(uint32_t resource, int32_t id, int32_t value);
extern "C" void func_00148480(uint32_t resource, int32_t id, int32_t value);
extern "C" uint32_t func_002D12A0(void* destination, void* source,
                                    GameLeafObject26CD30* object, uint32_t id,
                                    uint32_t data, uint32_t mode);

extern "C" uint32_t func_0026CD30(GameLeafObject26CD30* object, void* source,
                                   uint32_t id, uint32_t data, uint8_t mode,
                                   uint8_t subtype)
{
    func_0011C0B0(object, 0, 0x40);
    object->object_14 = (uint32_t)(uintptr_t)source;
    int32_t result = func_00161A00(id, data);
    uint32_t kind = id & 0xFFFF;
    if (kind == 0x1600) {
        if (mode == 0 && subtype == 1) {
            return 1;
        }
    } else {
        if (result == 0) {
            return 1;
        }
        uint32_t resource = func_00137D70((uint32_t)result);
        if (kind == 0x3000 && subtype == 3) {
            resource = func_0016B360();
        }
        if (resource == 0) {
            return 0;
        }
        object->flags_3E = (uint8_t)((object->flags_3E & 0xFE) | 1);
        func_00149DF0(6.0f, object, resource, 0);
        func_00148620(object->resource_04);

        int32_t frame = func_00149D00(object->object_14, 0, 0x15);
        const sceVu0FMATRIX* source_matrix = func_00145960(
            *(uint32_t*)((uint8_t*)(uintptr_t)object->object_14 + 4));
        sceVu0FMATRIX* destination_matrix = (sceVu0FMATRIX*)((uint8_t*)
            (uintptr_t)object->resource_04 + 0x10);
        const sceVu0FMATRIX* frame_matrix = (const sceVu0FMATRIX*)((const uint8_t*)source_matrix + frame * 0x40);
        int row;
        for (row = 0; row < 4; ++row) {
            int column;
            for (column = 0; column < 4; ++column) {
                (*destination_matrix)[row][column] = (*frame_matrix)[row][column];
            }
        }
        func_001460C0(reinterpret_cast<void*>(object->resource_04));
        if (kind == 0x0C00 && object->resource_04 != 0) {
            func_001484A0(object->resource_04, 9, 0);
            func_00148480(object->resource_04, 9, 0);
        }
    }

    if (!(kind == 0x1600 && mode == 0 && subtype == 1)) {
        uint32_t update = func_002D12A0((uint8_t*)object + 0x18, source, object,
                                        id, data, 1);
        object->flags_3E = (uint8_t)((object->flags_3E & 0xFD) | ((update & 1) << 1));
    }
    return 1;
}
