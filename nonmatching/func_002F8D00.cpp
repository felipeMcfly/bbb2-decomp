#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" int32_t* func_002DBD10(GameRecordDA990Node* node);

extern "C" void func_002F8D00(int32_t position, GameLeafOwnerDBEF0* owner,
                                int32_t* result)
{
    const int32_t offset = position - owner->base_04;
    GameRecordDA990Node* lower = 0;
    GameRecordDA990Node* upper = 0;
    func_002DBCB0(reinterpret_cast<GameRecordDA990Owner*>(owner), &lower, &upper, offset);
    if (lower == 0) return;

    int32_t* const lower_value = func_002DBD10(lower);
    if (lower->key_04 == offset) {
        *result = *lower_value;
    }
    if (upper != 0) {
        int32_t* const upper_value = func_002DBD10(upper);
        const float fraction = static_cast<float>(offset - lower->key_04) /
            static_cast<float>(upper->key_04 - lower->key_04);
        *result = static_cast<int32_t>(static_cast<float>(*lower_value) +
            fraction * static_cast<float>(*upper_value - *lower_value));
    }
}
