#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint8_t global_003409FC;
extern "C" uint32_t global_00333B50[];
extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_002DEAD0(uint32_t, void*);
extern "C" void func_002DBBD0(void*);
extern "C" void func_002DBB70(void*, uint32_t, uint32_t);
extern "C" void func_002DBA80(void*, uint32_t, uint32_t);
extern "C" void func_002DBBB0(void*, uint32_t);
extern "C" void* func_00137D70(uint32_t);
extern "C" void func_0011BEF8(void*, void*, uint32_t);
extern "C" void func_002DBAA0(void*, uint16_t);
extern "C" void func_002DBA40(void*, uint8_t);
extern "C" void func_002DBB20(void*, int16_t);
extern "C" void func_002DBAE0(void*, uint16_t);
extern "C" void func_0013F460(void*, uint32_t);

extern "C" void func_002DE870(uint32_t index, uint32_t arg1, uint32_t arg2,
    uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7,
    uint8_t flag1, uint8_t flag2)
{
    if ((global_003409FC & 4) != 0) return;
    void* task = func_0013F9F0(0x002DEC60, 0x80, arg3, arg4, arg5, 0);
    if (task == 0) return;
    *reinterpret_cast<uint32_t*>(task) = 0;
    uint32_t slot = index * 4;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(task) + 4) = bleach::pc::ee_address(task);
    if (global_00333B50[slot] != 0) func_002DEAD0(global_00333B50[slot], task);
    if (global_00333B50[slot + 1] != 0) func_002DEAD0(global_00333B50[slot + 1], task);
    func_002DBBD0(task);
    func_002DBB70(task, 0, arg1);
    func_002DBB70(task, 1, arg2);
    func_002DBA80(task, 0, arg6);
    func_002DBA80(task, 1, arg7);
    func_002DBBB0(task, arg3);
    if (flag1 != 0) *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(task) + 0x76) |= 4;
    if (flag2 != 0) *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(task) + 0x76) |= 8;
    if (global_00333B50[slot + 3] == 0) {
        uint32_t* entry = &global_00333B50[slot + 2];
        void* resource = func_00137D70(*entry);
        uint8_t descriptor[20];
        if (resource != 0) func_0011BEF8(descriptor, resource, 0x14);
        func_002DBAA0(task, *reinterpret_cast<uint16_t*>(descriptor + 6));
        func_002DBA40(task, descriptor[12]);
        func_002DBB20(task, *reinterpret_cast<int16_t*>(descriptor + 16));
        func_002DBAE0(task, *reinterpret_cast<uint16_t*>(descriptor + 8));
    }
    func_0013F460(task, 0x002DED80);
    global_003409FC = 5;
}
