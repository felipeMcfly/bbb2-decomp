#include "game_leaf_layouts_2d.hpp"

struct GameLeafResult2F7990
{
    uint32_t value_00;
    uint8_t unknown_04;
    uint8_t value_05;
};

extern "C" GameLeafResult2F7990* func_002DBD10(void);

extern "C" void func_002F7990(int32_t position, GameLeafOwnerDBEF0* owner,
                                GameLeafOutputDBEF0* output)
{
    GameRecordDA990Node* first;
    GameRecordDA990Node* second;
    GameLeafResult2F7990* result;
    int32_t relative_offset;

    relative_offset = position - owner->base_04;
    func_002DBCB0(reinterpret_cast<GameRecordDA990Owner*>(owner), &first, &second, relative_offset);
    if (first != 0)
    {
        result = func_002DBD10();
        if (first->key_04 == relative_offset)
        {
            reinterpret_cast<uint8_t*>(output)[9] |= 1u;
            *reinterpret_cast<uint32_t*>(&output->values_04[0]) = result->value_00;
            reinterpret_cast<uint8_t*>(output)[10] = result->value_05;
        }
        if (second != 0)
        {
            func_002DBD10();
        }
    }
}