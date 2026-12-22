#include "ee_integer_types.hpp"

extern "C" void func_00125F20(uint32_t value, uint32_t* cursor)
{
    if (cursor == 0)
    {
        return;
    }

    {
        uint32_t* node = reinterpret_cast<uint32_t*>(cursor[-8]);
        if (node[5] == 0)
        {
            node[4] += reinterpret_cast<uint32_t*>(node[1])[4];
            node[1] = reinterpret_cast<uint32_t*>(node[1])[1];

            {
                uint32_t* next = reinterpret_cast<uint32_t*>(node[1]);
                if (next != 0)
                {
                    if (next[5] == 0)
                    {
                        reinterpret_cast<uint32_t*>(next[2])[3] = next[3];
                        if (next[3] != 0)
                        {
                            reinterpret_cast<uint32_t*>(next[3])[2] = next[2];
                        }
                        node[4] += reinterpret_cast<uint32_t*>(node[1])[4];
                        node[1] = reinterpret_cast<uint32_t*>(node[1])[1];
                        if (node[1] != 0)
                        {
                            *reinterpret_cast<uint32_t*>(node[1]) =
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));
                        }
                    }
                    else
                    {
                        next[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));
                    }
                }
            }
        }
        else
        {
            uint32_t* queue = reinterpret_cast<uint32_t*>(value);
            cursor[-6] = value;
            cursor[-5] = queue[3];
            queue[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cursor - 8));
            if (cursor[-5] != 0)
            {
                reinterpret_cast<uint32_t*>(cursor[-5])[2] =
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cursor - 8));
            }
            cursor[-3] = 0;

            {
                uint32_t* next = reinterpret_cast<uint32_t*>(cursor[-7]);
                if (next != 0)
                {
                    if (next[5] == 0)
                    {
                        reinterpret_cast<uint32_t*>(next[2])[3] = next[3];
                        if (next[3] != 0)
                        {
                            reinterpret_cast<uint32_t*>(next[3])[2] = next[2];
                        }
                        cursor[-4] += reinterpret_cast<uint32_t*>(cursor[-7])[4];
                        cursor[-7] = reinterpret_cast<uint32_t*>(cursor[-7])[1];
                        if (cursor[-7] != 0)
                        {
                            *reinterpret_cast<uint32_t*>(cursor[-7]) =
                                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cursor - 8));
                        }
                    }
                    else
                    {
                        next[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cursor - 8));
                    }
                }
            }
        }
    }
}
