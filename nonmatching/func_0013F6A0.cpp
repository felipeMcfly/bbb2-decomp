#include "ee_integer_types.hpp"
#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340824);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 00340828);
extern "C" void func_00125F20(uint32_t queue, uint32_t task);

typedef int32_t (*TaskCallback)(uint32_t);
typedef void (*TaskCleanupCallback)(uint32_t);

static int32_t call_task_callback(ee_address_t callback, uint32_t argument)
{
    if (callback == 0)
        return 0;
    return reinterpret_cast<TaskCallback>(static_cast<uintptr_t>(callback))(argument);
}

static void call_task_cleanup(ee_address_t callback, uint32_t argument)
{
    if (callback != 0)
        reinterpret_cast<TaskCleanupCallback>(static_cast<uintptr_t>(callback))(argument);
}

extern "C" void func_0013F6A0(void)
{
    ee_address_t node = *bleach::pc::ee_data_pointer<ee_address_t>(global_00340824 + 0x14u);

    global_00340828 = node;
    while (node != 0)
    {
        ee_address_t task;
        uint8_t state;
        uint8_t flags;
        ee_address_t next;

        global_00340828 = node;
        task = *bleach::pc::ee_data_pointer<ee_address_t>(node + 0x0Cu);
        state = *bleach::pc::ee_data_pointer<uint8_t>(task + 0x1Cu);
        flags = *bleach::pc::ee_data_pointer<uint8_t>(task + 0x1Du);
        next = *bleach::pc::ee_data_pointer<ee_address_t>(node + 4u);

        if (state == 0)
        {
            *bleach::pc::ee_data_pointer<uint8_t>(task + 0x1Cu) = 1;
            state = 1;
        }

        if (state == 2)
        {
            const ee_address_t begin =
                *bleach::pc::ee_data_pointer<ee_address_t>(task);
            if (call_task_callback(begin, task + 0x50u) == 0)
            {
                *bleach::pc::ee_data_pointer<uint8_t>(task + 0x1Cu) = 3;
                state = 3;
            }
        }

        if (state == 1 && (flags & 2u) == 0 &&
            (*bleach::pc::ee_data_pointer<uint32_t>(task + 0x18u) &
             *bleach::pc::ee_data_pointer<uint32_t>(global_00340824 + 0x30u)) == 0)
        {
            const ee_address_t poll = *bleach::pc::ee_data_pointer<ee_address_t>(node + 8u);
            *bleach::pc::ee_data_pointer<uint8_t>(task + 0x1Du) =
                static_cast<uint8_t>(flags | 4u);
            while (call_task_callback(poll, task + 0x50u) != 0 &&
                   *bleach::pc::ee_data_pointer<uint8_t>(task + 0x1Cu) == 1)
            {
            }
        }
        if (state == 3)
        {
            ee_address_t cleanup;
            ee_address_t owner = *bleach::pc::ee_data_pointer<ee_address_t>(task + 0x0Cu);

            if (owner != 0)
            {
                const uint16_t references = *bleach::pc::ee_data_pointer<uint16_t>(owner + 0x10u);
                *bleach::pc::ee_data_pointer<uint16_t>(owner + 0x10u) =
                    static_cast<uint16_t>(references - 1u);
            }

            cleanup = *bleach::pc::ee_data_pointer<ee_address_t>(task + 0x14u);
            while (cleanup != 0)
            {
                const ee_address_t following =
                    *bleach::pc::ee_data_pointer<ee_address_t>(cleanup);
                const ee_address_t callback =
                    *bleach::pc::ee_data_pointer<ee_address_t>(cleanup + 4u);
                const ee_address_t argument =
                    *bleach::pc::ee_data_pointer<ee_address_t>(cleanup + 8u);
                *bleach::pc::ee_data_pointer<ee_address_t>(task + 0x14u) = following;
                call_task_cleanup(callback, argument);
                cleanup = following;
            }

            if (*bleach::pc::ee_data_pointer<uint32_t>(task + 0x28u) != 0)
            {
                const ee_address_t previous =
                    *bleach::pc::ee_data_pointer<ee_address_t>(task + 0x20u);
                const ee_address_t following =
                    *bleach::pc::ee_data_pointer<ee_address_t>(task + 0x24u);
                if (previous == 0)
                    *bleach::pc::ee_data_pointer<ee_address_t>(global_00340824 + 0x14u) = following;
                else
                    *bleach::pc::ee_data_pointer<ee_address_t>(previous + 4u) = following;
                if (following != 0)
                    *bleach::pc::ee_data_pointer<ee_address_t>(following) = previous;
                if (node == task + 0x20u)
                    next = following;
            }

            if (*bleach::pc::ee_data_pointer<uint32_t>(task + 0x3Cu) != 0)
            {
                const ee_address_t previous =
                    *bleach::pc::ee_data_pointer<ee_address_t>(task + 0x34u);
                const ee_address_t following =
                    *bleach::pc::ee_data_pointer<ee_address_t>(task + 0x38u);
                if (previous == 0)
                    *bleach::pc::ee_data_pointer<ee_address_t>(global_00340824 + 0x14u) = following;
                else
                    *bleach::pc::ee_data_pointer<ee_address_t>(previous + 4u) = following;
                if (following != 0)
                    *bleach::pc::ee_data_pointer<ee_address_t>(following) = previous;
                if (node == task + 0x34u)
                    next = following;
            }

            func_00125F20(*bleach::pc::ee_data_pointer<ee_address_t>(
                              global_00340824 + ((flags & 1u) != 0 ? 0x1Cu : 0x18u)), task);
        }

        node = next;
    }

    node = *bleach::pc::ee_data_pointer<ee_address_t>(global_00340824 + 0x14u);
    while (node != 0)
    {
        const ee_address_t task = *bleach::pc::ee_data_pointer<ee_address_t>(node + 0x0Cu);
        const ee_address_t next = *bleach::pc::ee_data_pointer<ee_address_t>(node + 4u);
        const uint8_t state = *bleach::pc::ee_data_pointer<uint8_t>(task + 0x1Cu);
        const uint8_t flags = *bleach::pc::ee_data_pointer<uint8_t>(task + 0x1Du);
        const uint32_t mask = *bleach::pc::ee_data_pointer<uint32_t>(task + 0x18u);
        const ee_address_t callback = *bleach::pc::ee_data_pointer<ee_address_t>(task + 8u);
        if (*bleach::pc::ee_data_pointer<uint16_t>(node + 0x12u) == 0 && state == 1 &&
            (mask & *bleach::pc::ee_data_pointer<uint32_t>(global_00340824 + 0x30u)) == 0 &&
            callback != 0)
            call_task_callback(callback, task + 0x50u);
        node = next;
    }
}
