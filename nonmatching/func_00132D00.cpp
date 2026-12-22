#include "game_main_loop_layouts.hpp"
#include "pc_runtime_memory.hpp"

extern "C" int32_t func_00134610(int32_t value);
extern "C" int32_t func_00134630(uint32_t value);
extern "C" int32_t func_00135160(uint32_t value);
extern "C" void func_001351C0(uint32_t value);
extern "C" void func_00134330(uint32_t value);
extern "C" void func_00135290(uint32_t value, uint32_t source, uint32_t bytes, uint32_t handle);
extern "C" int32_t func_00135440(void);
extern "C" void func_00135450(uint32_t channel, uint32_t mode, uint32_t source, uint32_t bytes);
extern "C" void func_00134EF0(uint32_t channel, uint32_t first_source, uint32_t first_bytes,
                               uint32_t second_source, uint32_t second_bytes, uint32_t mode);
extern "C" void func_001349D0(uint32_t channel, uint32_t a1, uint32_t a2, uint32_t a3,
                              uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern "C" int32_t func_00134C20(int32_t value);
extern "C" int32_t func_00134DA0(int32_t value);
extern "C" int32_t func_00134E20(int32_t value);
extern "C" void func_00135CE0(uint32_t message);
extern "C" uint32_t func_00133690(uint32_t bytes);
extern "C" int32_t func_00137D70(uint32_t resource);
extern "C" int32_t func_00137E10(uint32_t resource);
extern "C" void func_00137EA0(uint32_t resource);
extern "C" void func_00138020(uint32_t resource);
extern "C" int32_t func_00139820(uint32_t object, uint32_t index);
extern "C" uint32_t func_00139850(uint32_t object, uint32_t index);

extern "C" volatile game_main_loop::AudioCommandIndices global_00340734;
extern "C" volatile game_main_loop::AudioRecordState global_0034071C;
extern "C" volatile uint8_t global_0034070C;
extern "C" volatile uint32_t global_00340704;
extern "C" volatile uint32_t global_00340708;
extern "C" volatile uint32_t global_00340728;
extern "C" volatile uint32_t global_0034072C;
extern "C" volatile uint32_t global_00340730;
extern "C" volatile uint32_t global_00340220;
extern "C" volatile uint32_t global_00340228;
extern "C" volatile game_main_loop::AudioResourceSlot global_00320910[];
extern "C" volatile ee_address_t global_00320FF0[];
extern "C" volatile game_main_loop::AudioCommand global_0035AAC0[];
extern "C" volatile game_main_loop::AudioBufferRecordPrefix global_0035AA80;
extern "C" volatile game_main_loop::AudioBufferRecordPrefix global_0035AAA0;
extern "C" const uint8_t global_0033C670[];
extern "C" const uint8_t global_0033C690[];
extern "C" const uint8_t global_0033C6B0[];
extern "C" const uint8_t global_0033C6D0[];

extern "C" void func_00132D00(void)
{
    using bleach::pc::ee_data_pointer;

    for (;;)
    {
        if (global_00340734.read_index == global_00340734.write_index)
        {
            if (global_0034070C != 0 && func_00134610(0) == 0)
                global_0034070C = 0;
            return;
        }

        volatile game_main_loop::AudioCommand& command =
            global_0035AAC0[global_00340734.read_index & (game_main_loop::audio_command_count - 1)];
        volatile game_main_loop::AudioResourceSlot& slot = global_00320910[command.resource_index];
        uint32_t resource = global_00320FF0[command.resource_index];
        uint32_t buffer = command.buffer;

        switch (command.opcode)
        {
        case 0:
        case 4:
        case 6:
            switch (command.phase)
            {
            case 0:
                ++slot.references;
                if (slot.buffer != 0)
                    break;
                func_00138020(slot.resource_id);
                ++command.phase;
                // fall through
            case 1:
                if (func_00137E10(slot.resource_id) == 0)
                    return;
                ++command.phase;
                // fall through
            case 2:
            {
                int32_t handle = func_00137D70(slot.resource_id);
                uint32_t bytes = static_cast<uint32_t>(func_00139820(static_cast<uint32_t>(handle), 1));
                if (command.opcode == 6)
                {
                    if (global_0034072C == 0)
                    {
                        buffer = BLEACH_EE_SYMBOL_ADDRESS(&global_0035AAA0, 0x0035AAA0u);
                        volatile game_main_loop::AudioBufferRecordPrefix& record =
                            *ee_data_pointer<volatile game_main_loop::AudioBufferRecordPrefix>(buffer);
                        record.aligned_bytes = (bytes + 0x3Fu) & 0xFFFFFFC0u;
                        global_0034072C = buffer;
                        record.handle = 0x001BFFFFu;
                        record.transfer_destination = 0;
                        record.previous = 0;
                    }
                    else
                    {
                        func_00135CE0(BLEACH_EE_SYMBOL_ADDRESS(global_0033C690, 0x0033C690u));
                        buffer = 0;
                    }
                }
                else if (command.opcode == 4)
                {
                    if (global_00340728 == 0)
                    {
                        buffer = BLEACH_EE_SYMBOL_ADDRESS(&global_0035AA80, 0x0035AA80u);
                        volatile game_main_loop::AudioBufferRecordPrefix& record =
                            *ee_data_pointer<volatile game_main_loop::AudioBufferRecordPrefix>(buffer);
                        record.aligned_bytes = (bytes + 0x3Fu) & 0xFFFFFFC0u;
                        global_00340728 = buffer;
                        record.handle = 0x001DFFFFu;
                        record.transfer_destination = 0;
                        record.previous = 0;
                    }
                    else
                    {
                        func_00135CE0(BLEACH_EE_SYMBOL_ADDRESS(global_0033C670, 0x0033C670u));
                        buffer = 0;
                    }
                }
                else
                    buffer = func_00133690(bytes);
                command.buffer = buffer;
                if (buffer == 0)
                {
                    func_00135CE0(BLEACH_EE_SYMBOL_ADDRESS(global_0033C6B0, 0x0033C6B0u));
                    return;
                }
                func_00135450(0, 0x8040u, func_00139850(static_cast<uint32_t>(handle), 1), bytes);
                ++command.phase;
                // fall through
            }
            case 3:
                if (func_00135440() != 0)
                    return;
                ++command.phase;
                // fall through
            case 4:
            {
                int32_t handle = func_00137D70(slot.resource_id);
                volatile game_main_loop::AudioBufferRecordPrefix* record =
                    ee_data_pointer<volatile game_main_loop::AudioBufferRecordPrefix>(command.buffer);
                func_00135290(static_cast<uint32_t>(handle), func_00139850(static_cast<uint32_t>(handle), 0),
                              static_cast<uint32_t>(func_00139820(static_cast<uint32_t>(handle), 0)),
                              record->transfer_destination);
                func_00137EA0(slot.resource_id);
                ++command.phase;
                return;
            }
            default:
                break;
            }
            break;

        case 1:
        case 5:
        case 7:
            if (command.phase == 0)
            {
                if (slot.references > 0)
                    --slot.references;
                if (slot.references == 0 && slot.buffer != 0)
                {
                    command.buffer = slot.buffer;
                    slot.buffer = 0;
                    command.phase = 1;
                }
            }
            if (command.phase == 1)
            {
                uint32_t handle = *ee_data_pointer<uint32_t>(command.buffer + 0x10u);
                int32_t done = func_00134630(handle);
                if (done != 0)
                {
                    func_00134330(handle);
                    return;
                }
                func_001351C0(handle);
                ++command.phase;
            }
            if (func_00135160(*ee_data_pointer<uint32_t>(command.buffer + 0x10u)) != 0)
                return;
            if (command.opcode == 5)
            {
                global_00340728 = 0;
                command.buffer = 0;
            }
            if (command.opcode == 7)
            {
                global_0034072C = 0;
                command.buffer = 0;
            }
            {
                volatile game_main_loop::AudioBufferRecordPrefix* record =
                    ee_data_pointer<volatile game_main_loop::AudioBufferRecordPrefix>(command.buffer);
                if (record->previous == 0)
                    global_0034071C.active_first = record->next;
                else
                    ee_data_pointer<volatile game_main_loop::AudioBufferRecordPrefix>(record->previous)->next = record->next;
                if (record->next == 0)
                    global_0034071C.active_last = record->previous;
                else
                    ee_data_pointer<volatile game_main_loop::AudioBufferRecordPrefix>(record->next)->previous = record->previous;
                record->next = global_0034071C.free_first;
                global_0034071C.free_first = command.buffer;
                command.buffer = 0;
            }
            break;

        case 2:
            if (command.phase == 0)
            {
                if (global_00340220 != command.resource_index)
                {
                    if (global_00340220 == 0xFFFFFFFFu)
                    {
                        global_00340228 = 0x800u;
                        global_00340704 = 0;
                        func_00138020(resource);
                        command.phase = 3;
                        return;
                    }
                    func_00134C20(0);
                    global_0034070C = 0;
                    global_00340220 = 0xFFFFFFFFu;
                    ++command.phase;
                }
                else
                {
                    global_00340704 = 0;
                    global_00340228 = 0x800u;
                }
            }
            if (command.phase == 1)
            {
                if (func_00134610(0) != 0)
                    return;
                func_00134E20(0);
                ++command.phase;
            }
            if (command.phase == 2)
            {
                if (func_00134DA0(0) != 0)
                    return;
                global_00340228 = 0x800u;
                global_00340708 = 0;
                global_00340704 = 0;
                func_00138020(resource);
                ++command.phase;
            }
            if (command.phase == 3)
            {
                if (func_00137E10(resource) == 0)
                    return;
                int32_t handle = func_00137D70(resource);
                int32_t a = func_00139820(static_cast<uint32_t>(handle), 1);
                int32_t b = func_00139820(static_cast<uint32_t>(handle), 0);
                int32_t c = func_00139820(static_cast<uint32_t>(handle), 2);
                if (0x39800 < static_cast<uint32_t>(a + b + c))
                    func_00135CE0(BLEACH_EE_SYMBOL_ADDRESS(global_0033C6D0, 0x0033C6D0u));
                uint32_t source = func_00139850(static_cast<uint32_t>(handle), 1);
                uint32_t bytes = static_cast<uint32_t>(func_00139820(static_cast<uint32_t>(handle), 1));
                func_00135450(0, 0x8040u, source, bytes);
                global_00340708 = (static_cast<uint32_t>(func_00139820(static_cast<uint32_t>(handle), 1)) + 0x3Fu) & 0xFFFFFFBFu;
                ++command.phase;
            }
            if (command.phase == 4)
            {
                if (func_00135440() != 0)
                    return;
                int32_t handle = func_00137D70(resource);
                uint32_t first_source = func_00139850(static_cast<uint32_t>(handle), 0);
                uint32_t first_bytes = static_cast<uint32_t>(func_00139820(static_cast<uint32_t>(handle), 0));
                uint32_t second_source = func_00139850(static_cast<uint32_t>(handle), 2);
                uint32_t second_bytes = static_cast<uint32_t>(func_00139820(static_cast<uint32_t>(handle), 2));
                func_00134EF0(0, first_source, first_bytes, second_source, second_bytes, 0x8040u);
                volatile game_main_loop::AudioSettingsHeaderPrefix* settings =
                    ee_data_pointer<volatile game_main_loop::AudioSettingsHeaderPrefix>(global_0034071C.settings);
                volatile game_main_loop::AudioSettingsRecord* row =
                    ee_data_pointer<volatile game_main_loop::AudioSettingsRecord>(
                        global_00340730 + settings->records_offset + command.resource_index * 0xCu);
                func_001349D0(0, row->value_08, row->value_05, row->value_05,
                              row->value_06, row->value_07, row->value_05, row->value_05);
                func_00137EA0(resource);
                ++command.phase;
                return;
            }
            if (command.phase == 5)
            {
                ++command.phase;
                return;
            }
            if (command.phase == 6)
                global_00340220 = command.resource_index;
            break;

        case 3:
            if (command.phase == 0)
            {
                if (global_00340220 == 0xFFFFFFFFu)
                    break;
                if (func_00134610(0) != 0)
                {
                    if (global_00340220 == 0xFFFFFFFFu)
                        return;
                    func_00134C20(0);
                    global_0034070C = 0;
                    return;
                }
                func_00134E20(0);
                global_0034070C = 0;
                global_00340220 = 0xFFFFFFFFu;
                ++command.phase;
            }
            if (func_00134DA0(0) != 0)
                return;
            global_00340708 = 0;
            break;
        default:
            break;
        }

        global_00340734.read_index = (global_00340734.read_index + 1u) & 0x1Fu;
    }
}
