#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" void func_0023CBE0(GameContextState*);
extern "C" void func_002E0A90(uint32_t, uint16_t);
extern "C" void func_0013EEB0(uint32_t);
extern "C" void func_0023C920(void);

extern "C" uint32_t func_0023C980(GameContextState* context)
{
    func_0023CBE0(context);
    func_002E0A90(1, context->value_126);
    func_0013EEB0(reinterpret_cast<uint32_t>(&func_0023C920));
    return 0;
}