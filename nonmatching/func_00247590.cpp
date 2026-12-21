#include "ee_integer_types.hpp"
#include "game_leaf_lookup_2467.hpp"
#include "game_state_globals.hpp"

extern "C" uint32_t global_0032EA20[];
extern "C" void func_00246EC0(void);
extern "C" void func_00247690(int32_t state);

extern "C" void func_00247590(void)
{
    const int16_t saved_state = global_00340940;
    int32_t index = 0;
    global_00340948 |= 1;

    do {
        bool skip = index == saved_state;
        if (index == 9 && (global_00340944 & 2) != 0)
            skip = true;
        if (index == 0x11 && (global_00340944 & 4) != 0)
            skip = true;

        if (!skip) {
            global_00340940 = static_cast<int16_t>(index);
            if (global_0032EA20[static_cast<uint32_t>(index) * 0x20] != 0)
                func_00246EC0();
        }
        ++index;
    } while (index < 0x12);

    global_00340940 = saved_state;
    if ((global_00340944 & 2) != 0)
        func_00247690(9);
    if ((global_00340944 & 4) != 0)
        func_00247690(0x11);
    func_00247690(saved_state);
}
