#include "game_record_40978.hpp"

extern "C" {
void* func_002CBA80(void* current);
int32_t func_002C3990(const uint8_t* object);
}

extern "C" int32_t func_00249AF0(int32_t object, uint16_t type)
{
    if (global_00340978 == 0 || type >= 4) {
        return 0;
    }

    int32_t count = 0;
    void* current = func_002CBA80(0);
    while (current != 0) {
        uint8_t* bytes = reinterpret_cast<uint8_t*>(current);
        const uint8_t node_type = bytes[0x12];
        const int32_t owner = *reinterpret_cast<const int32_t*>(bytes + 0x08);
        if (node_type == type && owner != object &&
            func_002C3990(bytes + 0x344) != 0) {
            ++count;
        }
        current = func_002CBA80(current);
    }
    return count;
}
