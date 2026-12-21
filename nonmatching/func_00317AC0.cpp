#include "ee_integer_types.hpp"

extern "C" int32_t func_00116580(uint32_t first, uint32_t second,
                                  uint32_t* result, uint32_t context,
                                  uint32_t* auxiliary);
extern "C" int32_t func_00116448(uint32_t first, uint32_t* result,
                                  uint32_t* auxiliary);

extern "C" int32_t func_00317AC0(uint32_t first, uint32_t context)
{
    int32_t prior_state = -1;
    int32_t attempts = 0;
    int32_t saw_error = 0;

    for (;;)
    {
        uint32_t event = 0;
        uint32_t auxiliary = 0;
        uint32_t status = 0;
        uint32_t result = 0;

        if (func_00116580(first, 0u, &event, context, &auxiliary) != 0)
            return 1;

        func_00116448(0u, &status, &result);
        if (status != 1)
            return 1;

        if (result != 0)
        {
            if (result != 0xFFFFFFFEu && result != 0xFFFFFFFFu)
            {
                if (prior_state == 0)
                {
                    ++attempts;
                    if (attempts >= 2)
                        return 2;
                }
                else
                {
                    attempts = 0;
                    saw_error = 0;
                    prior_state = 0;
                }
                continue;
            }
            saw_error = 1;
        }

        if (prior_state == 1)
        {
            ++attempts;
            if (attempts >= 2)
            {
                if (event != 2)
                    return 2;
                if (saw_error != 0)
                    return 5;
                if (auxiliary != 1)
                    return 3;
                return 0;
            }
        }
        else
        {
            attempts = 0;
            prior_state = 1;
        }
    }
}
