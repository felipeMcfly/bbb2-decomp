#include "game_record_40978.hpp"

extern "C" uint32_t func_00246280();
extern "C" void* func_002CB1D0(GameRecord40978* object);

extern "C" void func_0024A310(GameRecord40978* object)
{
    GameRecord40978* state = reinterpret_cast<GameRecord40978*>(static_cast<uintptr_t>(global_00340978));
    if (state != 0) {
        state->unknown_189_194[0] = static_cast<uint8_t>((state->unknown_189_194[0] & 0xFEu) | 1u);
        if (func_00246280() == 2u) {
            void* result = func_002CB1D0(object);
            if (result != 0) {
                uint8_t* offset = static_cast<uint8_t*>(result);
                *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(state) + 0x2F6u + offset[0x12]) = 0;
            }
        }
    }
}