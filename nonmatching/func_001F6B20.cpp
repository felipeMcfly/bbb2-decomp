#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" {
int32_t func_0027C1A0(const void*);
int32_t func_0027DC60(void*, const void*);
void* func_00149BF0(void*, int32_t, int32_t);
void func_00123EF0(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
void func_00124C38(const sceVu0FVECTOR, const sceVu0FVECTOR);
int32_t func_0014A370(float, void*, const sceVu0FVECTOR, uint32_t, int32_t);
void func_00123FF0(float, sceVu0FVECTOR, const sceVu0FVECTOR);
int32_t func_00149F30(void*, const sceVu0FVECTOR, const sceVu0FVECTOR, uint32_t, int32_t, int32_t);
void* func_0016F170(int32_t, int32_t);
void func_0027EC70(void*, void*, int32_t, const void*, int32_t, int32_t);
void func_0027DDD0(void*, void*, void*, int32_t, void*);
void func_0013F530();
}

extern "C" int32_t func_001F6B20(GameTaskObject* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    int32_t* words = reinterpret_cast<int32_t*>(object);
    if (words[0x98] == 1) {
        if (func_0027C1A0(bytes + 0xE0) != 0 || func_0027DC60(bytes + 0x60, object) != 0) {
            func_0013F530();
            return 0;
        }
        for (int16_t row = 0; row < 9; ++row) {
            sceVu0FVECTOR* resource = static_cast<sceVu0FVECTOR*>(func_00149BF0(bytes + 0x60, 0, row));
            sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x108 + row * 0x30);
            func_00123EF0(*destination, resource[3], reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x30)[0]);
        }
        for (int16_t row = 0; row < 9; ++row) {
            ++words[0x9A];
            if (words[0x9A] > 8) {
                sceVu0FVECTOR* resource = static_cast<sceVu0FVECTOR*>(func_00149BF0(bytes + 0x60, 0, row));
                sceVu0FVECTOR snapshot[4];
                for (int i = 0; i < 8; ++i) reinterpret_cast<uint32_t*>(snapshot)[i] = reinterpret_cast<uint32_t*>(object)[i];
                func_00124C38(snapshot[0], resource[3]);
                uint8_t scratch[0x30];
                if (func_0014A370(8.0f, scratch, resource[3], 0x880, 1) == 0) {
                    sceVu0FVECTOR projected;
                    func_00123FF0(-8.0f, projected, reinterpret_cast<sceVu0FVECTOR*>(bytes + 8)[0]);
                    if (func_00149F30(scratch, resource[3], projected, 0x880, 0, 1) != 0) {
                        func_0027EC70(func_0016F170(0x2B00, 0xC), func_0016F170(0x2B00, 1), 0, snapshot, 0, 0);
                        words[0x9A] = 0;
                    }
                } else {
                    func_0027EC70(func_0016F170(0x2B00, 0xC), func_0016F170(0x2B00, 1), 0, snapshot, 0, 0);
                    words[0x9A] = 0;
                }
            }
        }
    } else if (words[0x98] == 0 && ++words[0x99] > 7) {
        void* large = func_0016F170(0x2B00, 8);
        void* small = func_0016F170(0x2B00, 1);
        func_0027DDD0(bytes + 0x60, large, small, words[0x14] == 0 ? 0 : 1, object);
        ++words[0x98];
    }
    return 0;
}
