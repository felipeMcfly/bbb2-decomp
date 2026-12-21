// Provisional C draft from work/current_wave_slice.tsv; exported extent 0x001EBCD0-0x001EC067 includes the return delay slot. Boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00277AC0();
extern "C" int32_t func_002600F0(GameTaskObject* object, uint32_t event);
extern "C" int32_t func_0025EE20(GameTaskObject* object);
extern "C" void func_0025EE30(GameTaskObject* object, uint32_t event);
extern "C" void* func_00149BF0(uint32_t* owner, uint32_t index,
                                 uint32_t kind);
extern "C" int32_t func_001319B0();
extern "C" void func_001235C0(void* output, int32_t mode,
                               int32_t angle_x, int32_t angle_y);
extern "C" void func_00124100(void* output, const void* left,
                               const void* right);
extern "C" void func_00124C38(void* output, const void* input);
extern "C" void func_001f2f60(const void* input, const void* transform,
                               uint32_t resource, uint32_t kind,
                               uint32_t id, uint32_t value,
                               uint32_t* extra);
extern "C" void func_001f2b50(uint32_t extra, uint32_t resource,
                               uint32_t kind, uint32_t id, uint32_t value);
extern "C" void func_001f27e0(const void* input, uint32_t resource,
                               uint32_t kind, uint32_t id, uint32_t value,
                               uint32_t* extra);
extern "C" int32_t func_0025CEA0(GameTaskObject* object);
extern "C" void func_00257400(GameTaskObject* object);
extern "C" int32_t func_002CB350(uint32_t extra);
extern "C" void func_002789A0(uint32_t value, GameTaskObject* object);
extern "C" int32_t global_003402D0;

extern "C" int32_t func_001EBCD0(GameTaskObject* object)
{
    int32_t status = func_00277AC0();
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    uint32_t* const extra = reinterpret_cast<uint32_t*>(bytes + 0xA8C);
    GameTaskOwnerState* const owner = object->owner_294;
    uint8_t* const owner_bytes = reinterpret_cast<uint8_t*>(owner);

    if (status != 0) return func_002600F0(object, 9);
    if (object->state_27E == 2) {
        if (func_0025EE20(object) != 0) return func_002600F0(object, 1);
        if (owner_bytes[0xA6] == 1) {
            uint32_t* const resource = static_cast<uint32_t*>(
                func_00149BF0(&object->value_28C, 0, 0x0C));
            uint32_t copied[16];
            int32_t x;
            int32_t y;
            uint32_t random = static_cast<uint32_t>(func_001319B0());
            x = static_cast<int16_t>(random & 0x1FFu);
            if (static_cast<int32_t>(random) < 0 && (random & 0x1FFu) != 0)
                x -= 0x200;
            random = static_cast<uint32_t>(func_001319B0());
            y = static_cast<int16_t>(random & 0x3FFu);
            if (static_cast<int32_t>(random) < 0 && (random & 0x3FFu) != 0)
                y -= 0x400;
            func_001235C0(copied, 0, x, y - 0x200);
            func_00124100(bytes + 0x90, &object->vector_110, copied);
            func_001f2f60(resource + 12, bytes + 0x90,
                object->value_2E0, 0x0F, object->value_013,
                object->value_008, extra);
            owner_bytes[0xA6] = 0;
        } else if (owner_bytes[0xA6] == 2) {
            func_001f2b50(*extra, object->value_2E0, 0x10,
                          object->value_013, object->value_008);
            owner_bytes[0xA6] = 0;
        }
    } else {
        if (object->state_27E != 1) {
            if (object->state_27E != 0) goto finish;
            object->flags_48C = static_cast<uint8_t>(object->flags_48C & 0xFEu);
            func_0025EE30(object, 0x400E);
            ++object->state_27E;
        }
        if (func_0025EE20(object) != 0) return func_002600F0(object, 1);
        if (owner_bytes[0xA7] == 1) {
            func_00257400(object);
            owner_bytes[0xA7] = 0;
        }
        if (owner_bytes[0xA6] == 1) {
            if (func_0025CEA0(object) == 0) {
                uint32_t* source = static_cast<uint32_t*>(
                    func_00149BF0(&object->value_28C, 0, 0));
                for (uint32_t i = 0; i < 16; ++i) {
                    reinterpret_cast<uint32_t*>(bytes + 0x40)[i] = source[i];
                }
                source = static_cast<uint32_t*>(
                    func_00149BF0(&object->value_28C, 0, 1));
                func_00124C38(bytes + 0x40, source + 12);
                *reinterpret_cast<float*>(bytes + 0xC0) =
                    object->vector_110[0] * 20.0f +
                    *reinterpret_cast<float*>(bytes + 0xC0);
                *reinterpret_cast<float*>(bytes + 0xC8) =
                    object->vector_110[2] * 20.0f +
                    *reinterpret_cast<float*>(bytes + 0xC8);
            } else {
                int32_t other_address = func_0025CEA0(object);
                uint8_t* other = reinterpret_cast<uint8_t*>(
                    static_cast<uintptr_t>(other_address));
                uint32_t* source = static_cast<uint32_t*>(
                    func_00149BF0(reinterpret_cast<uint32_t*>(other + 0x28C), 0, 0));
                for (uint32_t i = 0; i < 16; ++i)
                    reinterpret_cast<uint32_t*>(bytes + 0x40)[i] = source[i];
                source = static_cast<uint32_t*>(
                    func_00149BF0(reinterpret_cast<uint32_t*>(other + 0x28C), 0, 1));
                func_00124C38(bytes + 0x40, source + 12);
            }
            func_001f27e0(bytes + 0x40, object->value_2E0, 0x0E,
                          object->value_013, object->value_008, extra);
            owner_bytes[0xA6] = 2;
        }
        if (owner_bytes[0xA6] == 2 && func_002CB350(*extra) != 0) {
            func_0025EE30(object, 0x400F);
            func_0025EE20(object);
            ++object->state_27E;
        }
    }
finish:
    func_002789A0(0x3EC28F5Cu, object);
    return 0;
}
