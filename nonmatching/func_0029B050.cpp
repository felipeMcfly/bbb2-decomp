#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

struct Func29B050Input
{
    uint32_t unknown_00;
    uint8_t mode_04;
    uint8_t flags_05;
    uint8_t unknown_06_0F[0x0A];
    uint8_t output_10[1];
};
extern "C" GameTaskObject* func_0013F470();
extern "C" uint32_t func_00160FC0(uint16_t key);
extern "C" uint32_t func_00160F70(uint16_t key);
extern "C" void* func_00137D70(uint32_t handle);
extern "C" void func_0013F530();
extern "C" void func_002D6100(GameTaskObject* task);
extern "C" void func_002D3200(GameTaskObject* task);
extern "C" void func_002D3080(GameTaskObject* task);
extern "C" void func_001484A0(uint32_t object, int32_t channel, int32_t value);
extern "C" void func_00148480(uint32_t object, int32_t channel, int32_t value);
extern "C" void func_002DA680(void* output, void* resource);
extern "C" int32_t func_00164D40(GameTaskObject* task);
extern "C" void func_00259590(void* output, uint32_t object, uint8_t enabled);
extern "C" void func_0029AE30();
extern "C" void func_0029AE20();
extern "C" void func_0029ADB0();
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_0013F590(const void* address);
extern "C" void func_0013F570(const void* address);

extern "C" uint32_t func_0029B050(Func29B050Input* input)
{
    GameTaskObject* task = func_0013F470();
    if (task == 0) {
        func_0013F530();
        return 0;
    }

    void* resource;
    if (input->mode_04 == 0) resource = func_00137D70(func_00160FC0(task->value_00C));
    else resource = func_00137D70(func_00160F70(task->value_00C));

    if (task->value_00C == 0x3000) {
        if (input->mode_04 == 1) func_002D6100(task);
        func_002D3200(task);
    } else if (task->value_00C == 0x2800) {
        if (input->mode_04 == 0) func_002D3080(task);
    } else if (task->value_00C == 0x1400 && input->mode_04 == 0) {
        func_001484A0(task->value_290, 10, 0xFF);
        func_00148480(task->value_290, 10, 0xFF);
    }

    if (resource != 0) {
        input->flags_05 = static_cast<uint8_t>((input->flags_05 & 0xFDu) | 2u);
        func_002DA680(input->output_10, resource);
        uint8_t enabled = 0;
        if (task->value_00C == 0x0700) enabled = static_cast<uint8_t>(func_00164D40(task) == 0);
        func_00259590(input->output_10, task->value_290, enabled);
    }
    func_0013F5A0(reinterpret_cast<const void*>(&func_0029AE30));
    func_0013F590(reinterpret_cast<const void*>(&func_0029AE20));
    func_0013F570(reinterpret_cast<const void*>(&func_0029ADB0));
    return 1;
}
