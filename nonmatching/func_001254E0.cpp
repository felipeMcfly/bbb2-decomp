#include "ee_integer_types.hpp"
#include "ee_runtime_memory_compat.hpp"
#include "game_main_loop_layouts.hpp"

extern "C" int32_t func_001094D0(void);
extern "C" int32_t func_00109470(int32_t thread_id, int32_t priority);
extern "C" void func_00109600(uint32_t semaphore_id);
extern "C" void func_00109620(uint32_t semaphore_id);

extern "C" int32_t func_001254E0(game_main_loop::CommandQueueProducerState* queue,
                                  const uint32_t* command,
                                  int32_t wait_for_space)
{
    const int32_t thread_id = func_001094D0();
    const int32_t previous_priority = func_00109470(thread_id, 0);

    for (;;)
    {
        const uint16_t write_index = queue->write_index;
        uint16_t next_index = static_cast<uint16_t>(write_index + 1);
        if (next_index >= queue->capacity)
        {
            next_index = 0;
        }

        if (next_index != queue->read_index)
        {
            uint32_t* entries = bleach::pc::ee_data_pointer<uint32_t>(queue->entries);
            entries[write_index] = *command;
            queue->write_index = next_index;
            func_00109600(queue->ready_semaphore);
            func_00109470(thread_id, previous_priority);
            return 1;
        }

        if (wait_for_space == 0)
        {
            func_00109470(thread_id, previous_priority);
            return 0;
        }

        ++queue->waiting_count;
        func_00109620(queue->space_semaphore);
    }
}
