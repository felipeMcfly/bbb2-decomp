#include "ee_integer_types.hpp"

extern "C" void func_002DBCB0(void*, int32_t*, int32_t*, int32_t);
extern "C" uint16_t* func_002DBD10();

extern "C" void func_002F7B50(uint32_t address, void* range, void* destination)
{
    uint8_t* range_bytes = static_cast<uint8_t*>(range);
    uint8_t* output = static_cast<uint8_t*>(destination);
    int32_t offset = static_cast<int32_t>(address - *reinterpret_cast<uint32_t*>(range_bytes + 4));
    int32_t next_address = 0;
    int32_t current_address = 0;
    int32_t* next = &next_address;
    int32_t* current = &current_address;
    func_002DBCB0(range, current, next, offset);
    if (current_address == 0) return;

    uint16_t* first = func_002DBD10();
    uint8_t* current_record = reinterpret_cast<uint8_t*>(current_address);
    if (*reinterpret_cast<int32_t*>(current_record + 4) == offset) {
        *reinterpret_cast<uint16_t*>(output + 0xBA) = first[0];
        output[0xBE] = static_cast<uint8_t>(first[2]);
        output[0xBF] = *(reinterpret_cast<uint8_t*>(first) + 5);
        output[0xC0] = static_cast<uint8_t>(first[3]);
        *reinterpret_cast<uint16_t*>(output + 0xB4) = first[1];
        *reinterpret_cast<uint16_t*>(output + 0xB6) = first[4];
        *reinterpret_cast<uint16_t*>(output + 0xB8) = first[5];
    }
    if (next_address == 0) return;

    uint16_t* second = func_002DBD10();
    uint8_t* next_record = reinterpret_cast<uint8_t*>(next_address);
    int32_t first_time = *reinterpret_cast<int32_t*>(current_record + 4);
    int32_t next_time = *reinterpret_cast<int32_t*>(next_record + 4);
    float t = (1.0f / static_cast<float>(next_time - first_time)) *
              (static_cast<float>(offset) - static_cast<float>(first_time));
    *reinterpret_cast<uint16_t*>(output + 0xBA) = static_cast<uint16_t>(
        static_cast<int32_t>(t * (static_cast<float>(second[0]) - first[0]) + first[0]));
    output[0xBE] = static_cast<uint8_t>(static_cast<int32_t>(
        t * (static_cast<float>(static_cast<uint8_t>(second[2])) - static_cast<uint8_t>(first[2])) +
        static_cast<uint8_t>(first[2])));
    output[0xBF] = static_cast<uint8_t>(static_cast<int32_t>(
        t * (static_cast<float>(*(reinterpret_cast<uint8_t*>(second) + 5)) -
             *(reinterpret_cast<uint8_t*>(first) + 5)) + *(reinterpret_cast<uint8_t*>(first) + 5)));
    *reinterpret_cast<uint16_t*>(output + 0xB4) = static_cast<uint16_t>(
        static_cast<int32_t>(t * (static_cast<float>(second[1]) - first[1]) + first[1]));
    *reinterpret_cast<int16_t*>(output + 0xB6) = static_cast<int16_t>(
        static_cast<int32_t>(t * (static_cast<float>(static_cast<int16_t>(second[4])) -
                                  static_cast<int16_t>(first[4])) + static_cast<int16_t>(first[4])));
    *reinterpret_cast<int16_t*>(output + 0xB8) = static_cast<int16_t>(
        static_cast<int32_t>(t * (static_cast<float>(static_cast<int16_t>(second[5])) -
                                  static_cast<int16_t>(first[5])) + static_cast<int16_t>(first[5])));
}
