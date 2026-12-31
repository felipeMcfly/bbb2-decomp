#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

struct ThreadStartParameters0012C170
{
    uint32_t entry;
    uint32_t argument;
    uint32_t stack_size;
    uint32_t gp_value;
    uint32_t priority;
};

struct BufferPair0012C170
{
    uint32_t begin;
    uint32_t used;
    uint32_t end;
    uint32_t unused_0C;
    uint32_t unused_10;
    uint8_t unused_14[6];
    uint16_t unused_1A;
    uint8_t unused_1C[8];
};

extern "C" BLEACH_EE_GLOBAL_ARRAY(const uint8_t, 00353EB0);
extern "C" const uint8_t global_00353ED0[];
extern "C" BufferPair0012C170 global_00353EE0[2];

extern "C" void* func_00125CB0(uint32_t size);
extern "C" void func_00125430(const void* first, const void* second, int32_t count);
extern "C" uint32_t func_001093E0(const ThreadStartParameters0012C170* parameters);
extern "C" void func_00109400(uint32_t thread_id, int32_t argument);
extern "C" void func_0012CA80(void);
extern "C" void func_0012B840(void);
extern "C" void func_0012F490(void);
extern "C" void func_00313780(void* memory, uint32_t size);
extern "C" void func_002EAC00(void);

extern "C" void func_0012C170(void)
{
    int32_t index;
    ThreadStartParameters0012C170 parameters;
    uint32_t thread_id;
    void* object;

    for (index = 0; index < 2; ++index)
    {
        const uint32_t base = bleach::pc::ee_address(func_00125CB0(0x00180000u));
        global_00353EE0[index].begin = base;
        global_00353EE0[index].used = 0u;
        global_00353EE0[index].end = base + 0x00180000u;
        global_00353EE0[index].unused_1A = 0u;
        global_00353EE0[index].unused_10 = 0u;
    }

    func_00125430(global_00353EB0, global_00353ED0, 4);

    parameters.entry = 0x0012B8B0u;
    parameters.argument = 0x0034FEB0u;
    parameters.stack_size = 0x4000u;
    parameters.gp_value = 0x00348170u;
    parameters.priority = 0x14u;
    thread_id = func_001093E0(&parameters);
    func_00109400(thread_id, 0);
    func_0012CA80();
    func_0012B840();
    func_0012F490();
    object = func_00125CB0(0x00100000u);
    func_00313780(object, 0x00100000u);
    func_002EAC00();
}
