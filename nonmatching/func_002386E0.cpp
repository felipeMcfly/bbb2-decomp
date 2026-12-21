#include "ee_leaf_types.hpp"

extern "C" void func_00142800(uint32_t first, uint32_t second);

extern "C" void func_002386E0(ContextListNode* object)
{
    if ((object->flags_9F & 0x80u) == 0) {
        func_00142800(0, object->value_14);
        if (object->type_0C == 6 || object->type_0C == 7) {
            func_00142800(0, object->value_28);
        }
    }
}
