#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" {
void* func_00149BF0(uint8_t*, uint32_t, uint32_t);
void func_00124200(sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00123FF0(sceVu0FVECTOR, const sceVu0FVECTOR, float);
void func_001484A0(uint32_t, uint32_t, uint32_t);
void func_00148480(uint32_t, uint32_t, uint32_t);
}

extern "C" void func_002C11C0(GameLeafActorTaskWave* task)
{
    uint32_t resource = task->resource_290;
    uint8_t color = task->unknown_A70;

    if (task->active_498 != 0) {
        func_001484A0(resource, 9, 0);
        func_00148480(resource, 9, 0);
        func_001484A0(resource, 8, 0xFF);
        func_00148480(resource, 8, 0xFF);
    } else {
        uint16_t kind = *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(task->resource_294) + 4);
        if (kind == 0x802E || kind == 0x803B || kind == 0x803F ||
            kind == 0x803E || kind == 0x803D || kind == 0x801B) {
            sceVu0FVECTOR* source_c = reinterpret_cast<sceVu0FVECTOR*>(
                static_cast<uint8_t*>(func_00149BF0(reinterpret_cast<uint8_t*>(task) + 0x28C, 0, 0x0C)) + 0x30);
            sceVu0FVECTOR* source_8 = reinterpret_cast<sceVu0FVECTOR*>(
                static_cast<uint8_t*>(func_00149BF0(reinterpret_cast<uint8_t*>(task) + 0x28C, 0, 8)) + 0x30);
            uint32_t id;
            for (id = 0x16; id <= 0x23; ++id) {
                sceVu0FVECTOR* object = reinterpret_cast<sceVu0FVECTOR*>(
                    func_00149BF0(reinterpret_cast<uint8_t*>(task) + 0x28C, 0, id));
                func_00124200(object[0], object[0]);
                func_00124200(object[1], object[1]);
                func_00124200(object[2], object[2]);
                func_00123FF0(object[0], object[0], 0.01f);
                func_00123FF0(object[1], object[1], 0.01f);
                func_00123FF0(object[2], object[2], 0.01f);
                if (id <= 0x1B || id == 0x23)
                    object[3][0] = (*source_c)[0], object[3][1] = (*source_c)[1],
                    object[3][2] = (*source_c)[2], object[3][3] = (*source_c)[3];
                else
                    object[3][0] = (*source_8)[0], object[3][1] = (*source_8)[1],
                    object[3][2] = (*source_8)[2], object[3][3] = (*source_8)[3];
            }
        }
        color = task->unknown_A70;
        if ((color & 0x80) != 0) {
            func_001484A0(resource, 10, 0);
            func_00148480(resource, 10, 0);
            color = task->unknown_A71_A77[0];
        } else {
            func_001484A0(resource, 10, 0xFF);
            func_00148480(resource, 10, 0xFF);
            color = task->unknown_A71_A77[0];
        }
        if ((color & 1) == 0) {
            func_001484A0(resource, 0xB, 0xFF);
            func_00148480(resource, 0xB, 0xFF);
        } else {
            func_001484A0(resource, 0xB, 0);
            func_00148480(resource, 0xB, 0);
        }
        func_001484A0(resource, 9, 0xFF);
        func_00148480(resource, 9, 0xFF);
        func_001484A0(resource, 8, 0);
        func_00148480(resource, 8, 0);
        color = task->unknown_A70;
    }

    task->unknown_A70 = static_cast<uint8_t>((color & 0x7F) | ((0 & 1) << 7));
    task->unknown_A71_A77[0] = static_cast<uint8_t>((task->unknown_A71_A77[0] & 0xFE) | 0);
}
