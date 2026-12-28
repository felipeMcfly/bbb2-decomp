#include "ee_vu0_types.hpp"

extern "C" {
extern volatile uint8_t global_003409FC;
void func_0013F530(void);
void func_0013F590(int32_t value);
void func_002DE640(uint8_t*);
}

extern "C" int64_t func_002DEF80(int32_t* owner)
{
    if ((global_003409FC & 2u) != 0u) {
        func_0013F530();
        return 0;
    }

    if ((global_003409FC & 1u) != 0u) {
        ++owner[2];
        func_002DE640(reinterpret_cast<uint8_t*>(owner));
        if (owner[2] == owner[4]) {
            global_003409FC = static_cast<uint8_t>(global_003409FC & 0xFEu);
            func_0013F590(0);
        }
    }
    return 0;
}
