#include "game_task_layouts.hpp"

extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" uint64_t func_00277AC0(GameTaskObject*);
extern "C" uint64_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" GameTaskObject* func_002CB350(uint32_t);
extern "C" void func_00279100(GameTaskObject*, float, void*);
extern "C" uint64_t func_0025EE20(GameTaskObject*);
extern "C" void func_00123EF0(void*, void*, void*);

extern "C" uint64_t func_00268290(GameTaskObject* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    if (object->state_27E == 1) {
        // Continue the existing state below.
    } else if (object->state_27E != 0) {
        return 0;
    } else {
        object->flags_48C &= 0xFE;
        bytes[0x484] = static_cast<uint8_t>((bytes[0x484] & 0xEF) | 0x10);
        if (bytes[0x64D] == 2) {
            func_0025EE30(object, 0x803F);
        } else if (bytes[0x64D] == 1) {
            func_0025EE30(object, 0x803E);
        } else {
            func_0025EE30(object, 0x803D);
        }
        object->value_A48 = 0;
        ++object->state_27E;
    }

    if (func_00277AC0(object) != 0) return func_002600F0(object, 9);
    uint32_t resource = *reinterpret_cast<uint32_t*>(bytes + 0x680);
    GameTaskObject* record = func_002CB350(resource);
    if (record == 0) return func_002600F0(object, 2);
    uint16_t kind = record->value_27A;
    if (kind != 0x14 && kind != 0x15) return func_002600F0(object, 2);

    func_00279100(object, 0.4f, bytes + 0x660);
    bytes[0x4B9] = static_cast<uint8_t>((bytes[0x4B9] & 0xFB) | 4);
    uint64_t ready = func_0025EE20(object);
    if (object->value_A48 < 0x2D) {
        ++object->value_A48;
    } else {
        func_00123EF0(bytes + 0x3F0, bytes + 0xF0, bytes + 0x670);
        ++object->value_A48;
    }
    return ready == 0 ? 0 : func_002600F0(object, 1);
}
