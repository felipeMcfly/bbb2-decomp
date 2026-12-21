#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_review.hpp"

extern "C" {
extern volatile uint32_t global_003402E0;
void* func_00149AA0(int32_t);
void* func_0015AB30();
void* func_001C7F70();
void* func_00247FF0();
void* func_0015A4A0(uint32_t);
void func_0015A9F0(void*, void*);
void* func_0027D5B0();
void* func_00139850(void*, int32_t);
void func_00313770(void*);
void* func_00161D20(uint16_t);
int32_t func_00161B80(uint16_t);
void func_00149B40(void*, int32_t);
void func_00161C50(uint16_t);
uint16_t func_00256D60(uint16_t);
void func_001AD650(int32_t);
void func_00132B50();
int32_t func_00132B20(int32_t);
void func_00132BA0(int32_t);
void func_0013EEB0(uint32_t);
}

extern "C" int32_t func_00243940(GameLeafObject243940* self)
{
    if (func_00149AA0(0x10) != 0 || func_0015AB30() == 0 ||
        func_001C7F70() == 0) {
        return 0;
    }

    func_0015A9F0(func_00247FF0(), func_0015A4A0(self->resource_2CC));
    func_00313770(func_00139850(func_0027D5B0(), 1));

    for (uint32_t i = 0; i < self->item_count_0D8; ++i) {
        uint16_t id = self->item_ids_0B0[i];
        void* item = func_00161D20(id);
        if (item != 0 && func_00161B80(id) == 0) {
            func_00149B40(item, 0x10);
            func_00161C50(id);
        }
        id = func_00256D60(self->item_ids_0B0[i]);
        item = func_00161D20(id);
        if (item != 0 && func_00161B80(id) == 0) {
            func_00149B40(item, 0x10);
            func_00161C50(id);
        }
    }

    if (global_003402E0 != 6 && (self->flags_2D8 & 1) == 0) {
        self->flags_2D8 = static_cast<uint8_t>((self->flags_2D8 & 0xFE) | 1);
        func_001AD650(0);
    }
    func_00132B50();
    if ((self->flag_12F & 0x80) != 0 && func_00132B20(0x14) == 0) {
        func_00132BA0(0x14);
    }
    func_0013EEB0(0x00243890);
    return 1;
}
