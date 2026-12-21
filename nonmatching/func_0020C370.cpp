#include "game_leaf_wave_slice_followup.hpp"

extern "C" int32_t func_00277AC0();
extern "C" int32_t func_002600F0(void*, int32_t);
extern "C" int32_t func_0025EE20(void*);
extern "C" void func_0025EE30(void*, int32_t);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_0020D9A0(void*, uint32_t, int32_t, uint32_t, uint32_t);
extern "C" int32_t func_0025A2C0(void*);
extern "C" void func_00257400(void*);
extern "C" void func_00292A00(void*, uint8_t*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_002789A0(uint32_t, void*);

extern "C" int32_t func_0020C370(GameLeafStateHandlerFields* state)
{
    if (func_00277AC0() != 0) return func_002600F0(state, 9);
    int8_t mode = state->state_27E;
    if (mode == 3) {
        if (func_0025EE20(state) != 0) return func_002600F0(state, 1);
        if (state->resource_294 != 0 && reinterpret_cast<uint8_t*>(state->resource_294)[0xA6] == 1) {
            void* resource = func_00149BF0(reinterpret_cast<uint8_t*>(state) + 0x28C, 0, 0);
            func_0020D9A0(resource, *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state) + 0x2E0),
                0x12, reinterpret_cast<uint8_t*>(state)[0x13], *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state) + 8));
            reinterpret_cast<uint8_t*>(state->resource_294)[0xA6] = 0;
        }
    } else if (mode == 2) {
        if (func_0025EE20(state) != 0) {
            func_0025EE30(state, 0x400F);
            func_0025EE20(state);
            ++state->state_27E;
        }
    } else {
        if (mode == 0) {
            state->flags_48C &= 0xFE;
            func_0025EE30(state, 0x400D);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state) + 0xA4C) = 0;
            ++state->state_27E;
        }
        if (func_0025EE20(state) != 0) return func_002600F0(state, 1);
        if (reinterpret_cast<uint8_t*>(state->resource_294)[0xA7] == 1) {
            func_00257400(state);
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state) + 0xA4C) = 1;
            reinterpret_cast<uint8_t*>(state->resource_294)[0xA7] = 0;
        }
        if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(state) + 0xA4C) != 0 && func_0025A2C0(state) != 0) {
            func_0025EE30(state, 0x400E);
            func_0025EE20(state);
            ++state->state_27E;
        }
    }
    if (reinterpret_cast<uint8_t*>(state->resource_294)[0xA5] != 0) {
        func_00292A00(state, reinterpret_cast<uint8_t*>(state) + 0x780,
            reinterpret_cast<uint8_t*>(state->resource_294)[0xA5], 1, 0xFF, 0xFF, 0xFF);
        reinterpret_cast<uint8_t*>(state->resource_294)[0xA5] = 0;
    }
    func_002789A0(0x3EC28F5C, state);
    return 0;
}
