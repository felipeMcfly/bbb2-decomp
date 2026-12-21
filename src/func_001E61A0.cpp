#include "game_task_layouts.hpp"

extern "C" void func_002971B0(GameTaskObject* object);
extern "C" void func_0025FA90(GameTaskObject* object);
extern "C" void func_001EF3A0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_001E61A0(GameTaskObject* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    *reinterpret_cast<uint32_t*>(bytes + 0x498) = 1;
    func_002971B0(object);
    func_0025FA90(object);
    func_001EF3A0(*reinterpret_cast<uint32_t*>(bytes + 0x2E0), 0x23u, 0x24u,
                  bytes[0x13], *reinterpret_cast<uint32_t*>(bytes + 0x08));
}
