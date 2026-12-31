#include "ee_vu0_types.hpp"

#include <stddef.h>

struct SemaParameters00317EE0
{
    uint32_t unknown_00;
    int32_t initial_count_04;
    int32_t maximum_count_08;
    uint32_t unknown_0C;
};

struct ThreadParameters00317EE0
{
    uint32_t attribute_00;
    uint32_t entry_04;
    uint32_t stack_08;
    uint32_t stack_size_0C;
    uint32_t gp_10;
    int32_t priority_14;
};

static_assert(sizeof(ThreadParameters00317EE0) == 0x18);
static_assert(offsetof(ThreadParameters00317EE0, entry_04) == 4);
extern "C" int32_t func_001095E0(SemaParameters00317EE0* parameters);
extern "C" int32_t func_001093E0(ThreadParameters00317EE0* parameters);
extern "C" int32_t func_00109400(int32_t thread_id, int32_t argument);

// The EE uses absolute addressing here. Incomplete arrays keep these globals out of small data.
extern "C" volatile uint8_t global_0038B095[];
extern "C" volatile int32_t global_00340A9C;

extern "C" void func_00317EE0(void)
{
    SemaParameters00317EE0 sema_parameters;
    ThreadParameters00317EE0 thread_parameters;
    int32_t thread_id;

    global_0038B095[0] = 0;
    sema_parameters.initial_count_04 = 4;
    sema_parameters.maximum_count_08 = 0;
    global_00340A9C = func_001095E0(&sema_parameters);

    thread_parameters.entry_04 = 0x003174E0u;
    thread_parameters.stack_08 = 0x0038A090u;
    thread_parameters.stack_size_0C = 0x1000u;
    thread_parameters.gp_10 = 0x00348170u;
    thread_parameters.priority_14 = 0x31;
    thread_id = func_001093E0(&thread_parameters);
    func_00109400(thread_id, 0);
}
