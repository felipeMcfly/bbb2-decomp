#include "ee_integer_types.hpp"

#if !defined(__MWERKS__) && !defined(__mips__)

#include "pc_tasks.hpp"

#include <cstdio>

extern "C" void func_0013EEB0(uint32_t);

std::optional<int32_t> bleach::pc::step_0023B600()
{
    const auto waiting = ee_task_has_children_with_tag(0x10);
    if (!waiting) {
        std::fputs("Invalid EE child list in boot state 0x0023B600.\n", stderr);
        return std::nullopt;
    }
    if (*waiting) {
        return 0;
    }
    const auto initialize_resource_bank = bleach_pc_resolve_native(0x001491A0u);
    if (!initialize_resource_bank) {
        std::fputs("Missing native EE resource-bank initializer at 0x001491A0.\n", stderr);
        return std::nullopt;
    }
    initialize_resource_bank();
    func_0013EEB0(0x0023B5D0u);
    return 1;
}

#else

extern "C" int32_t func_00149AA0(int32_t);
extern "C" void func_001491A0(void);
extern "C" void func_0013EEB0(const void*);
extern "C" unsigned char global_0023B5D0[];

extern "C" bool func_0023B600(void)
{
    if (func_00149AA0(0x10) == 0) {
        func_001491A0();
        func_0013EEB0(global_0023B5D0);
        return true;
    }
    return false;
}

#endif
