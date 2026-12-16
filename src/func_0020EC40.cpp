#include "game_task_layouts.hpp"

extern "C" void func_002971B0(GameTaskObject*);
extern "C" void func_0025FA90(GameTaskObject*);
extern "C" void func_0021E690(uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_0020EC40(GameTaskObject* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    object->value_498 = 1;
    func_002971B0(object);
    func_0025FA90(object);
    func_0021E690(*reinterpret_cast<uint32_t*>(bytes + 0x2E0), 0x17,
                  bytes[0x13], *reinterpret_cast<uint32_t*>(bytes + 0x08));
}
