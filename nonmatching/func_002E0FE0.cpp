#include "game_leaf_records_2e7.hpp"

extern "C" int32_t func_00285BE0(uint8_t* first, uint8_t* second);
extern "C" void func_0013EE40(const void* first, const void* second);

extern "C" bool func_002E0FE0(GameLeafObject2E0FE0* object)
{
    const bool should_report = func_00285BE0(reinterpret_cast<uint8_t*>(object),
                                             reinterpret_cast<uint8_t*>(object)) != 0 ||
                               (object->flags_40 & 1u) != 0;
    if (should_report) {
        func_0013EE40(reinterpret_cast<const void*>(0x002E1050u),
                      reinterpret_cast<const void*>(0x002E1170u));
    }
    return should_report;
}
