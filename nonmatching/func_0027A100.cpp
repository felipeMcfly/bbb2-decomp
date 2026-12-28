#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_0027A100(GameLeafActorTaskWave* actor);
extern "C" void func_00278900(GameLeafActorTaskWave* actor, sceVu0FVECTOR* position);
extern "C" void func_0025EE30(GameLeafActorTaskWave* actor, uint32_t command);
extern "C" int32_t func_0025EE20(GameLeafActorTaskWave* actor);
extern "C" uint32_t func_00277D70(GameLeafActorTaskWave* actor, uint32_t mode, uint16_t kind);
extern "C" uint32_t func_002600F0(GameLeafActorTaskWave* actor, uint32_t result);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* result);
#endif
extern "C" float func_0030C0D0(const sceVu0FMATRIX* matrix);
extern "C" void func_00123408(float angle, sceVu0FMATRIX* result);
extern "C" void func_00124100(uint32_t* result, const uint32_t* left, const uint32_t* right);
extern "C" void func_00123F20(sceVu0FVECTOR* result, const sceVu0FVECTOR* left,
                              const sceVu0FVECTOR* right);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* result,
                               const sceVu0FVECTOR* source);
extern "C" uint32_t func_0012C520();
extern "C" void func_00122B50(sceVu0FVECTOR* result, const sceVu0FMATRIX* matrix,
                              uint32_t value);
extern "C" void func_00123818(float angle, sceVu0FMATRIX* result, const sceVu0FVECTOR* vector);
extern "C" void func_00124090(sceVu0FMATRIX* result, const sceVu0FMATRIX* left,
                              const sceVu0FMATRIX* right);
extern "C" void func_00124C38(sceVu0FMATRIX* result, const sceVu0FVECTOR* source);
extern "C" uint32_t func_0016F170(uint32_t size, uint32_t alignment);
extern "C" void func_0027EC40(uint32_t first, uint32_t second, uint32_t third,
                              const sceVu0FMATRIX* matrix, uint32_t fifth, uint32_t sixth);
extern "C" void func_00293040(const sceVu0FVECTOR* position, const sceVu0FMATRIX* matrix,
                              uint32_t resource, uint32_t kind, uint8_t character, uint32_t owner);
extern "C" void func_00293050(const sceVu0FVECTOR* position, const sceVu0FMATRIX* matrix,
                              uint32_t resource, uint32_t kind, uint8_t character, uint32_t owner);
extern "C" void func_00293BD0(const sceVu0FVECTOR* position, const sceVu0FMATRIX* matrix,
                              uint32_t resource, uint32_t kind, uint8_t character, uint32_t owner);
extern "C" uint32_t func_00278670(GameLeafActorTaskWave* actor, float x, float y, uint32_t mode);

extern "C" uint32_t func_0027A100(GameLeafActorTaskWave* actor)
{
    int8_t state = actor->state_27E;
    if (state != 2) {
        if (state != 1) {
            if (state != 0) {
                func_0025EE20(actor);
                uint32_t result = func_00277D70(actor, 3,
                    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(actor) + 0x27A));
                return result == 0 ? 0 : func_002600F0(actor, result & 0xFFFFu);
            }
            func_0025EE30(actor, 0x400B);
            ++actor->state_27E;
        }
        func_0025EE20(actor);
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(actor->resource_294) + 0xA6) != 1)
            return 0;
        uint16_t kind = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(actor) + 0x27A);
        if (kind == 0x1009 || kind == 0x1008) {
            sceVu0FVECTOR translation;
            sceVu0FMATRIX basis;
            sceVu0FVECTOR direction;
            sceVu0FMATRIX rotated;
            sceVu0FMATRIX composed;
            func_00124C48(0.0f, -12.0f, 9.0f, &translation);
            func_00123408(func_0030C0D0(reinterpret_cast<sceVu0FMATRIX*>(
                reinterpret_cast<uint8_t*>(actor) + 0x110)), &basis);
            func_00124100(reinterpret_cast<uint32_t*>(&translation),
                          reinterpret_cast<const uint32_t*>(&translation),
                          reinterpret_cast<const uint32_t*>(&basis));
            func_00123F20(&translation,
                          reinterpret_cast<sceVu0FVECTOR*>(&actor->transform_F0), &translation);
            uint32_t angle = func_0012C520();
            func_00122B50(&direction, reinterpret_cast<sceVu0FMATRIX*>(
                reinterpret_cast<uint8_t*>(actor) + 0x110), angle);
            func_00123818(0.785398163f, &rotated, &direction);
            func_00124100(reinterpret_cast<uint32_t*>(&direction),
                reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(actor) + 0x110),
                reinterpret_cast<const uint32_t*>(&rotated));
            func_00124090(&basis, &basis, &rotated);
            func_00124C38(&basis, &translation);
            uint32_t first = func_0016F170(0x100, 6);
            uint32_t second = func_0016F170(0x100, 1);
            func_0027EC40(first, second, 0, &basis, 0, 0);
            if (kind == 0x1008) {
                func_00293050(reinterpret_cast<const sceVu0FVECTOR*>(&translation), reinterpret_cast<const sceVu0FMATRIX*>(&basis), *reinterpret_cast<uint32_t*>(
                    reinterpret_cast<uint8_t*>(actor) + 0x2E0), 10,
                    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(actor) + 0x13),
                    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(actor) + 8));
            } else {
                func_00293BD0(reinterpret_cast<const sceVu0FVECTOR*>(&translation), reinterpret_cast<const sceVu0FMATRIX*>(&basis), *reinterpret_cast<uint32_t*>(
                    reinterpret_cast<uint8_t*>(actor) + 0x2E0), 11,
                    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(actor) + 0x13),
                    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(actor) + 8));
            }
        }
        sceVu0FVECTOR* motion = reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(actor) + 0x130);
        sceVu0FVECTOR* transform = reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(actor) + 0x110);
        func_00123FF0(-1.5f, motion, transform);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(actor) + 0x134) = 0xBFC00000u;
        func_00278900(actor, motion);
        ++actor->state_27E;
    }
    func_0025EE20(actor);
    uint32_t result = func_00278670(actor, 1.0f, 1.0f, 0);
    if (result == 0) {
        if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(actor->resource_294) + 0xA6) == 2)
            ++actor->state_27E;
        return 0;
    }
    return func_002600F0(actor, result & 0xFFFFu);
}
