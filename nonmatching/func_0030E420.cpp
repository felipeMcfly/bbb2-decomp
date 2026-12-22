#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t* global_00340A50;
extern "C" uint32_t* global_00340A54;

extern "C" void func_0030E420(uint8_t* object)
{
    object[0x15] = 0;
    if (object[0x14] != 0) {
        uint32_t* next = reinterpret_cast<uint32_t*>(object + 0x4C);
        if (*next == 0) {
            *reinterpret_cast<uint32_t*>(object) =
                bleach::pc::ee_address(global_00340A50);
            global_00340A50 = reinterpret_cast<uint32_t*>(object);
        } else {
            *reinterpret_cast<uint32_t*>(object) =
                bleach::pc::ee_address(global_00340A54);
            global_00340A54 = reinterpret_cast<uint32_t*>(object);
        }
    }
}
