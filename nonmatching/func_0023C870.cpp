#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"
#include "game_state_globals.hpp"

extern "C" void func_0023CBE0(GameContextState* object);
extern "C" void func_00244290(void);
extern "C" void func_0013EEB0(uint32_t address);

extern "C" int32_t func_0023C870(GameContextState* object)
{
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x120) =
        object->value_124;
    func_0023CBE0(object);
    func_0013EEB0(reinterpret_cast<uint32_t>(&func_00244290));
    return 0;
}
