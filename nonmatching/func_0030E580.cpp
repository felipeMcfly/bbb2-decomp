#include "game_leaf_record_30e5.hpp"

extern "C" uint32_t func_0030E580(GameLeafRecord30E5D0* record,
                                    uint32_t key)
{
    uint32_t* node = reinterpret_cast<uint32_t*>(record->pointer_18);

    if (node == 0) {
        return 0;
    }
    node = reinterpret_cast<uint32_t*>(node[0]);
    while (node != 0) {
        if (node[1] == key) {
            return 1;
        }
        node = reinterpret_cast<uint32_t*>(node[0]);
    }
    return 0;
}
