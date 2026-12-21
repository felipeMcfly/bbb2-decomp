#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_00149D00(const GameLeafObject27D800* object,
                                  int32_t row, int32_t column);
extern "C" uint32_t func_00145960(uint32_t resource);
extern "C" void func_0027D410(void* destination, uint32_t value,
                               uint32_t key, const void* source,
                               uint16_t type);

extern "C" void func_0027D800(GameLeafObject27D800* object,
                               const GameLeafInput27D800* input)
{
    if ((object->flags_72 & 0x02u) != 0)
        return;

    if (object->resource_04 == 0 || input->row_02 == -1)
    {
        func_0027D410(object->destination_74, object->value_6C,
                      input->key_00, object->fallback_20, object->value_70);
    }
    else
    {
        const int32_t index = func_00149D00(object, input->row_02,
                                            input->column_04);
        const uint32_t base = func_00145960(object->resource_04);
        const uint32_t address = base + static_cast<uint32_t>(index) * 0x40u;
        func_0027D410(object->destination_74, object->value_6C,
                      input->key_00,
                      reinterpret_cast<const void*>(
                          static_cast<uintptr_t>(address)), object->value_70);
    }
}
