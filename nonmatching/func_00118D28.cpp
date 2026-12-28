#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_0011B620(uint32_t context, uint32_t bytes);
#ifndef _WIN64
extern "C" void func_0011C0B0(uint32_t destination, uint32_t value, uint32_t bytes);
#endif

extern "C" uint32_t func_00118D28(uint32_t context, int32_t count, int32_t element_size)
{
    uint32_t address = func_0011B620(context,
        static_cast<uint32_t>(count * element_size));
    if (address != 0) {
        uint32_t* words = reinterpret_cast<uint32_t*>(
            static_cast<uintptr_t>(address));
        uint32_t bytes = (words[-1] & 0xFFFFFFFCu) - 4u;
        if (bytes < 0x25u) {
            uint32_t* cursor = words;
            if (bytes > 0x13u) {
                words[0] = 0;
                words[1] = 0;
                cursor = words + 2;
                if (bytes > 0x1Bu) {
                    cursor[0] = 0;
                    cursor = words + 4;
                    words[3] = 0;
                    if (bytes > 0x23u) {
                        cursor[0] = 0;
                        cursor = words + 6;
                        words[5] = 0;
                    }
                }
            }
            cursor[0] = 0;
            cursor[1] = 0;
            cursor[2] = 0;
        } else {
            func_0011C0B0(address, 0, bytes);
        }
    }
    return address;
}
