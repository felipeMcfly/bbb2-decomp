#include "ee_integer_types.hpp"

extern "C" uint32_t func_002DBBF0();
extern "C" void func_002DBCB0(uint32_t*, uint32_t**, uint32_t**, uint32_t);

extern "C" void func_002F1620(int32_t position, uint32_t* range, uint8_t* result)
{
    uint32_t* global_state = reinterpret_cast<uint32_t*>(func_002DBBF0());
    if ((*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(global_state) + 0x76) & 1) == 0) {
        return;
    }
    uint32_t* first = 0;
    uint32_t* next = 0;
    func_002DBCB0(range, &first, &next, 1);
    int32_t local_position = position - static_cast<int32_t>(range[1]);
    if (first == 0) {
        return;
    }
    if (local_position == static_cast<int32_t>(first[1])) {
        result[3] = 0x80;
    }
    int32_t upper = next != 0 ? static_cast<int32_t>(next[1]) : static_cast<int32_t>(range[2] - 1);
    if (local_position >= upper) {
        result[3] = 0x80;
        return;
    }
    int32_t lower = static_cast<int32_t>(first[1]);
    float value = (1.0f / (static_cast<float>(upper) - static_cast<float>(lower))) *
                  (static_cast<float>(local_position) - static_cast<float>(lower)) * 128.0f;
    if (value < 2147483648.0f) {
        result[3] = static_cast<uint8_t>(static_cast<int32_t>(value));
    } else {
        result[3] = static_cast<uint8_t>(static_cast<int32_t>(value - 2147483648.0f));
    }
}
