#include "ee_integer_types.hpp"

extern "C" int32_t* func_002E8DE0(uint8_t*, uint32_t, uint32_t);
extern "C" uint32_t* func_002EA730();
extern "C" int32_t func_002EA740();
extern "C" uint32_t* func_002EA750();
extern "C" void func_00149AB0(uint32_t, uint32_t);
extern "C" void func_00132BA0(uint32_t);
extern "C" void func_00149B40(uint32_t, uint32_t);

extern "C" uint32_t func_002E4250(uint32_t* context, uint8_t* state)
{
    uint32_t* record = reinterpret_cast<uint32_t*>(
        func_002E8DE0(state, 5u, *reinterpret_cast<uint32_t*>(state + 4)));
    *record = *reinterpret_cast<uint32_t*>(state + 4);
    uint32_t kind = func_002EA730()[*record * 2u];
    if (kind == 2u) {
        func_00149AB0(func_002EA730()[*reinterpret_cast<uint32_t*>(state + 4) * 2u + 1u], 0x10u);
    } else if (kind == 1u) {
        *reinterpret_cast<uint32_t*>(state + 0x44) =
            func_002EA730()[*reinterpret_cast<uint32_t*>(state + 4) * 2u + 1u];
        func_00132BA0(*reinterpret_cast<uint32_t*>(state + 0x44));
    } else if (kind == 0u) {
        func_00149B40(func_002EA730()[*reinterpret_cast<uint32_t*>(state + 4) * 2u + 1u], 0x10u);
        int32_t found = -1;
        uint32_t* rows = func_002EA750();
        int32_t row_count = func_002EA740();
        for (int32_t i = 0; i < row_count; ++i) {
            if (rows[i * 3] == (uint32_t)*record) {
                found = i;
                break;
            }
        }
        int32_t row_word = found < 0 ? -3 : found * 3;
        uint32_t quantity = rows[row_word + 2];
        uint32_t* resources = reinterpret_cast<uint32_t*>(rows[row_word + 1]);
        for (uint32_t i = 0; i < quantity; ++i)
            func_00149B40(resources[i], 0x10u);
    }
    *reinterpret_cast<uint32_t*>(context + 2) += (uint32_t)state[2] * 4u;
    return 1;
}
