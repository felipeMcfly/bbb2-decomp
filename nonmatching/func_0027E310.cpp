#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_00149D00(void*, int16_t, int16_t);
extern "C" int32_t func_00145960(uint32_t);
extern "C" void func_0027D410(uint32_t, uint32_t, uint32_t, void*, uint32_t);
extern "C" uint32_t func_00313410(void*, uint16_t);
extern "C" void func_003133D0(void*, uint32_t, void*);

extern "C" void func_0027E310(uint8_t* object, const GameLeafInput27D800* input)
{
    uint8_t mode = static_cast<uint8_t>((object[0xD8] >> 1) & 3u);
    uint32_t resource = *reinterpret_cast<uint32_t*>(object + 4);
    uint32_t owner = *reinterpret_cast<uint32_t*>(object + 0xC8);

    if (mode == 0)
    {
        uint32_t result = func_00313410(object + 0x14, input->key_00);
        if (resource == 0 || input->row_02 == -1)
            func_003133D0(object + 0x14, result, object + 0x40);
        else
        {
            int32_t index = func_00149D00(object, input->row_02, input->column_04);
            int32_t base = func_00145960(resource);
            func_003133D0(object + 0x14, result,
                          reinterpret_cast<void*>(base + index * 0x40));
        }
    }
    else if (resource == 0 || input->row_02 == -1)
        func_0027D410(0u, owner, input->key_00, object + 0x40, 0u);
    else
    {
        int32_t index = func_00149D00(object, input->row_02, input->column_04);
        int32_t base = func_00145960(resource);
        func_0027D410(0u, owner, input->key_00,
                      reinterpret_cast<void*>(base + index * 0x40), 0u);
    }
}
