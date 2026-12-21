#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int32_t func_0028F460(GameLeafActor2765D0*);
extern "C" int32_t func_0028F4F0(GameLeafActor2765D0*);
extern "C" int32_t func_0028F670(GameLeafActor2765D0*);
extern "C" int32_t func_0028CBE0(GameLeafActor2765D0*);
extern "C" int32_t func_0028CAD0(GameLeafActor2765D0*);
extern "C" int32_t func_0028F130(GameLeafActor2765D0*);
extern "C" int32_t func_00286A60(GameLeafActor2765D0*, int32_t);
extern "C" int32_t func_00286A50(GameLeafActor2765D0*);
extern "C" int32_t func_00286990(GameLeafActor2765D0*, int32_t);
extern "C" int32_t func_0028FF90(GameLeafActor2765D0*, int32_t);

extern "C" int32_t func_0028D630(GameLeafActor2765D0* actor)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(actor);
    if ((b[0x9B0] & 1) == 0 && (b[0x9AE] & 1) != 0) {
        b[0xA00] = 0;
        b[0x9B0] = static_cast<uint8_t>((b[0x9B0] & 0xFE) | 1);
        *reinterpret_cast<uint32_t*>(b + 0x97C) = *reinterpret_cast<uint32_t*>(b + 0x8B4);
        b[0x9D4] = 6;
        if (func_00286990(actor, 0x11) != 0) {
            b[0x8B0] = 0; *reinterpret_cast<uint32_t*>(b + 0x8B4) = *reinterpret_cast<uint32_t*>(b + 0x97C);
            return func_0028FF90(actor, 7);
        }
    }
    if (func_0028F460(actor) != 0) {
        b[0x8B0] = 0; *reinterpret_cast<uint32_t*>(b + 0x8B4) = *reinterpret_cast<uint32_t*>(b + 0x97C);
        return func_0028FF90(actor, 5);
    }
    if ((actor->packed_8EC & 3) == 2) return func_0028FF90(actor, 3);
    if (func_0028F4F0(actor) != 0) {
        b[0x8B0] = 0; *reinterpret_cast<uint32_t*>(b + 0x8B4) = *reinterpret_cast<uint32_t*>(b + 0x97C);
        return func_0028FF90(actor, 4);
    }
    if (func_0028F670(actor) != 0) {
        b[0x8B0] = 0; *reinterpret_cast<uint32_t*>(b + 0x8B4) = *reinterpret_cast<uint32_t*>(b + 0x97C);
        if (b[0x8F2] < 100) ++b[0x8F2];
        return func_0028FF90(actor, 2);
    }
    if (func_0028CBE0(actor) != 0) {
        b[0x8B0] = 0; *reinterpret_cast<uint32_t*>(b + 0x8B4) = *reinterpret_cast<uint32_t*>(b + 0x97C);
        return func_0028FF90(actor, 0x13);
    }
    if (func_0028CAD0(actor) != 0) {
        b[0x8B0] = 0; *reinterpret_cast<uint32_t*>(b + 0x8B4) = *reinterpret_cast<uint32_t*>(b + 0x97C);
        return func_0028FF90(actor, 0x14);
    }
    if ((b[0x9B0] & 1) == 0 && (b[0x496] & 1) != 0) {
        b[0x9B0] = static_cast<uint8_t>((b[0x9B0] & 0xFE) | 1);
        b[0x9D4] = 0xC;
        *reinterpret_cast<uint32_t*>(b + 0x97C) = *reinterpret_cast<uint32_t*>(b + 0x8B4);
        b[0x8B0] = 0; *reinterpret_cast<uint32_t*>(b + 0x8B4) = *reinterpret_cast<uint32_t*>(b + 0x97C);
        return func_0028FF90(actor, 0xB);
    }
    if (func_0028F130(actor) != 0) {
        b[0x8B0] = 0; *reinterpret_cast<uint32_t*>(b + 0x8B4) = *reinterpret_cast<uint32_t*>(b + 0x97C);
        return func_0028FF90(actor, 0xC);
    }
    if (static_cast<int8_t>(b[0x935]) != 1) {
        if (static_cast<int8_t>(b[0x935]) != 0) return 0;
        *reinterpret_cast<uint16_t*>(b + 0x9AA) = 0xFFFF;
        if (func_00286A60(actor, 7) == 0) return func_0028FF90(actor, 0);
        actor->packed_8EC &= 0xFFFFFFFCu;
        *reinterpret_cast<uint32_t*>(b + 0x8EC) = 0;
        ++*reinterpret_cast<int8_t*>(b + 0x935);
    }
    if ((actor->packed_8EC & 3) == 2) return func_0028FF90(actor, 3);
    if (func_00286A50(actor) == 0) return 0;
    return func_0028FF90(actor, 0);
}
