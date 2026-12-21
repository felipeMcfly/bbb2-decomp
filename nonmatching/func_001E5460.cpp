// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x001E5460-0x001E564B; boundary remains provisional.
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int32_t func_00277AC0(void*);
extern "C" int32_t func_002600F0(void*, uint32_t);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" int32_t func_0025EE20(void*);
extern "C" void func_0023B3D0(void*, uint32_t);
extern "C" int32_t func_002771D0(void*, uint32_t);
extern "C" void func_00257190(void*, uint32_t);
extern "C" void func_00292A00(void*, void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" int32_t func_002789A0(float, void*);

extern "C" int32_t func_001E5460(GameLeafActor1E4770* actor, int32_t action)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(actor);
    int32_t completed;
    uint8_t* record;
    if (func_00277AC0(actor) != 0)
        return func_002600F0(actor, 9u);
    if (bytes[0x27E] != 1) {
        if (bytes[0x27E] != 0)
            goto finish;
        bytes[0x48C] &= 0xFEu;
        *reinterpret_cast<uint32_t*>(bytes + 0xA74) = 1u;
        func_0025EE30(actor, static_cast<uint32_t>(action));
        *reinterpret_cast<uint32_t*>(bytes + 0xA48) = 0u;
        *reinterpret_cast<uint32_t*>(bytes + 0xA4C) = 0u;
        bytes[0x27F] = 0;
        ++bytes[0x27E];
        if (action == 0x4000)
            func_0023B3D0(actor, 0u);
        else if (action == 0x4001)
            func_0023B3D0(actor, 1u);
    }
    completed = func_0025EE20(actor);
    record = *reinterpret_cast<uint8_t**>(bytes + 0x294);
    if (bytes[0x27F] != 0 && static_cast<uint8_t>(record[0xA4] - 1u) < 2u) {
        const int32_t handle = func_002771D0(actor, *reinterpret_cast<uint16_t*>(bytes + 0x27A) + 9u);
        if (handle != 0)
            *reinterpret_cast<int32_t*>(bytes + 0xA48) = handle;
    }
    bytes[0x27F] = 1;
    if (record[0xA7] == 1) {
        func_00257190(actor, 0xCu);
        record[0xA7] = 0;
    }
    if (record[0xA5] != 0) {
        func_00292A00(actor, bytes + 0x780, static_cast<int8_t>(record[0xA5]), 1, 255, 255, 255);
        record[0xA5] = 0;
    }
    if (completed != 0)
        return func_002600F0(actor, 1u);
    if (record[0xA4] == 2 && *reinterpret_cast<uint32_t*>(bytes + 0xA48) != 0)
        return func_002600F0(actor, *reinterpret_cast<uint32_t*>(bytes + 0xA48) & 0xFFFFu);
finish:
    func_002789A0(0.38f, actor);
    return 0;
}
