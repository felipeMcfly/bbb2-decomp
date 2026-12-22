#include "ee_vu0_types.hpp"

extern "C" int32_t syscall(uint32_t call_id);
extern "C" void func_001124A8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth, uint32_t fifth);
extern "C" void func_00109860(int32_t value);
extern "C" uint32_t func_00100200(uint32_t first, uint32_t second);
extern "C" void func_00112890(uint32_t value);
extern "C" uint32_t global_00340B40;

extern "C" void func_00100008(void)
{
    uint32_t address = 0x00340600u;
    uint32_t result;

    while (address < 0x0038B100u)
    {
        sceVu0FVECTOR* const block = reinterpret_cast<sceVu0FVECTOR*>(address);
        (*block)[0] = 0.0f;
        (*block)[1] = 0.0f;
        (*block)[2] = 0.0f;
        (*block)[3] = 0.0f;
        address += 0x10u;
    }

    /* The entry establishes the thread and heap through EE syscalls 0x3C/0x3D. */
    (void)syscall(0x3Cu);
    (void)syscall(0x3Du);

    func_001124A8(0x0034A170u, 0xFFFFFFFFu, 0x00040000u, 0x00340B40u, 0x001001D0u);
    func_00109860(0);
    result = func_00100200(global_00340B40, 0x00340B44u);
    func_00112890(result);
}
