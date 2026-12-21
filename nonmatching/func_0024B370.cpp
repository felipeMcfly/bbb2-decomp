#include "ee_integer_types.hpp"
#include "game_record_40978.hpp"

extern "C" uint32_t func_002C80D0(uint16_t value);
extern "C" void* func_002CB040(uint16_t value);
extern "C" void* func_002CB1D0(uint16_t value);

extern "C" void* func_0024B370(GameRecord40978* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    void* result = 0;

    if (object->value_188 == 2)
    {
        bool found = false;
        uint32_t index = 0;
        do
        {
            if (func_002C80D0(static_cast<uint16_t>(index)) != 0)
            {
                found = true;
                break;
            }
            ++index;
        } while (index < 0x10);

        if (found)
        {
            const uint32_t resource_id = *reinterpret_cast<uint32_t*>(bytes + 0x2E4);
            if (resource_id != 0)
                result = func_002CB1D0(static_cast<uint16_t>(resource_id));

            if (result == 0)
            {
                index = 0;
                do
                {
                    result = func_002CB040(static_cast<uint16_t>(index));
                    if (result != 0)
                        return result;
                    ++index;
                } while (index < 0x10);
            }
        }
        else
        {
            index = 0;
            do
            {
                result = func_002CB040(static_cast<uint16_t>(index));
                if (result != 0)
                    break;
                ++index;
            } while (index < 0x10);

            if (result == 0)
            {
                result = func_002CB1D0(
                    *reinterpret_cast<uint16_t*>(bytes + 0x2E4));
                if (result != 0 &&
                    *reinterpret_cast<int16_t*>(
                        static_cast<uint8_t*>(result) + 0x0E) < 0)
                {
                    void* const related = func_002CB1D0(
                        *reinterpret_cast<uint16_t*>(
                            static_cast<uint8_t*>(result) + 0x9B8));
                    if (related != 0)
                        result = related;
                }
            }
        }
    }
    else if (object->value_188 == 1)
    {
        uint32_t index = 0;
        do
        {
            result = func_002CB040(static_cast<uint16_t>(index));
            if (result != 0)
                return result;
            ++index;
        } while (index < 0x10);
    }

    return result;
}