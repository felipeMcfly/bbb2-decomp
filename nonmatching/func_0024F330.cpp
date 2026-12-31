#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_0012E720(uint32_t, uint32_t, uint32_t, int32_t);
extern "C" uint8_t* func_0012E230(int64_t);
extern "C" void func_00123EF0(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" float func_00122B70(const sceVu0FVECTOR*);
extern "C" void func_0012E7C0(float, int32_t);
extern "C" void func_0012E140(int32_t mode);
extern "C" void func_0012C890(void*, int32_t);

extern "C" void func_0024F330(void* callback, GameTaskObject* task)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(task);
    uint32_t frame = static_cast<uint32_t>(bytes[0x23E]) % 0x12;
    float amount;
    float scale;
    float length;
    sceVu0FVECTOR vector;
    uint8_t* resource;

    if (((bytes[0x23E] / 0x12) & 1) != 0) frame = 0x11 - frame;
    func_0012E720(0xFF, 0xFF, 0xFF, -1);
    resource = func_0012E230(-1);
    func_00123EF0(&vector, reinterpret_cast<sceVu0FVECTOR*>(bytes + 0xF0),
                  reinterpret_cast<sceVu0FVECTOR*>(resource + 0x30));
    length = func_00122B70(&vector);
    if (length < 1.0f) {
        amount = 0.2f;
    } else {
        amount = ((length - 1.0f) / 299.0f) * 1.12f;
        if (length >= 50.0f) amount *= 1.0005f;
        amount = amount + 0.2f <= 0.92f ? amount + 0.2f : 0.92f;
    }
    if (bytes[0x237] == 0) {
        if ((bytes[0x485] & 0x80) != 0) func_0012E720(0x80, 0, 0, -1);
        else if (task->value_27A == 0x21) func_0012E720(0, 0, 0x80, -1);
        else if ((task->flags_244 & 4) != 0) func_0012E720(0, 0x80, 0, -1);
    }
    scale = static_cast<float>(frame) / 17.0f * (1.0f - amount) + amount;
    if (scale > 1.0f) scale = 1.0f;
    func_0012E7C0(scale, -1);
    func_0012E140(-1);
    func_0012C890(callback, 0);
}
