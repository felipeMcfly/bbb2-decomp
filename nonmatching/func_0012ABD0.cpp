#include "pc_runtime_memory.hpp"
#include "pc_native_primitives.hpp"
#include "pc_frame_memory.hpp"
#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_main_loop_layouts.hpp"

#if !defined(__MWERKS__) && !defined(__mips__)
#include <cstdio>
#include <cstdlib>
#endif

#ifdef BLEACH_HAS_RECOMP_FALLBACK
#include "pc_recomp_fallback.hpp"
#endif

extern "C" int32_t func_0012C0C0(void);
extern "C" void func_0012F390(void);
extern "C" uint32_t func_0012E8A0(void);
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
#ifndef _WIN64
extern "C" int32_t func_0012E880(void);
#endif
extern "C" int32_t func_00135DD0(int32_t);
extern "C" uint64_t* func_00136290(uint64_t*);
extern "C" uint64_t* func_00135F80(uint64_t*);
extern "C" uint32_t func_00135D90(uint32_t);
extern "C" uint64_t* func_0012F3E0(uint64_t*);
extern "C" sceVu0FVECTOR* func_0012F460(void);
extern "C" bool func_002EA610(void);
extern "C" uint8_t func_0012E960(void);
extern "C" uint64_t* func_001366D0(uint64_t*);
extern "C" uint16_t* func_00135D10(uint32_t);
extern "C" uint32_t* func_001266C0(uint32_t*);
extern "C" uint32_t* func_00126F10(uint32_t*);
extern "C" uint32_t* func_00126AD0(uint32_t*);
extern "C" void func_0012C130(void*);
extern "C" void func_0012E920(void);
extern "C" void* func_00127700(ee_address_t cursor);
extern "C" void* func_0012A070(void*);
extern "C" void* func_0012A2E0(ee_address_t cursor);
extern "C" void func_00127C50(void);
extern "C" void func_002E96A0(void);
extern "C" void* func_0012A560(ee_address_t cursor);
extern "C" uint32_t func_0012A960(uint32_t);
extern "C" uint32_t func_0012A950(uint32_t);
extern "C" uint32_t func_0012A940(uint32_t);

extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340204);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340210);
extern "C" BLEACH_EE_GLOBAL(volatile int32_t, 00340214);
extern "C" BLEACH_EE_GLOBAL(volatile int32_t, 00340640);
extern "C" BLEACH_EE_GLOBAL(volatile int32_t, 00340644);
extern "C" BLEACH_EE_GLOBAL(volatile int32_t, 00340648);
extern "C" BLEACH_EE_GLOBAL(volatile int32_t, 0034064C);
extern "C" BLEACH_EE_GLOBAL(volatile int32_t, 00340650);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340660);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340678);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 00340694);
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 003406A8);
extern "C" BLEACH_EE_GLOBAL(volatile int32_t, 003406AC);
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 003406B8);
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 003406BC);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 003406C0);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340634);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340638);
extern "C" BLEACH_EE_GLOBAL_ARRAY(game_main_loop::FrameCallbackQueue, 003498B0);

namespace {

static void append_frame_callback(uint32_t queue_index, ee_address_t callback)
{
    game_main_loop::FrameCallbackNode* node;
    game_main_loop::FrameCallbackQueue* queue;
    uint32_t index = global_00340634;

    if (index < game_main_loop::frame_callback_node_capacity)
    {
        global_00340634 = index + 1;
        node = reinterpret_cast<game_main_loop::FrameCallbackNode*>(static_cast<uintptr_t>(global_00340638)) + index;
    }
    else
    {
        node = 0;
    }

    if (node == 0)
        return;

    node->next = 0;
    node->callback = callback;
    node->context = 0;
    queue = global_003498B0 + queue_index;
    if (queue->head == 0)
    {
        queue->head = static_cast<ee_address_t>(reinterpret_cast<uintptr_t>(node));
        queue->tail = queue->head;
    }
    else
    {
        reinterpret_cast<game_main_loop::FrameCallbackNode*>(static_cast<uintptr_t>(queue->tail))->next =
            static_cast<ee_address_t>(reinterpret_cast<uintptr_t>(node));
        queue->tail = static_cast<ee_address_t>(reinterpret_cast<uintptr_t>(node));
    }
}

static void* dispatch_frame_callback(const game_main_loop::FrameCallbackNode& node, void* cursor)
{
#if defined(__MWERKS__) || defined(__mips__)
    typedef void* (*FrameCallback)(void*, uint32_t);
    FrameCallback callback = reinterpret_cast<FrameCallback>(static_cast<uintptr_t>(node.callback));
    return callback(cursor, node.context);
#else
    // EE nodes carry code addresses. Native functions can load above 4 GiB.
    const auto native = bleach::pc::bleach_pc_resolve_native(node.callback);
    const auto address = bleach::pc::ee_address(cursor);
    if (native) {
        using Packet = uint32_t (*)(uint32_t);
        switch (node.callback) {
        case 0x0012A070u:
            return reinterpret_cast<void* (*)(void*)>(native)(cursor);
        case 0x00127C50u:
            reinterpret_cast<void (*)(void*)>(native)(cursor);
            return cursor;
        case 0x00127700u:
        case 0x0012A2E0u:
        case 0x0012A560u:
            return reinterpret_cast<void* (*)(ee_address_t)>(native)(address);
        case 0x0012A940u:
        case 0x0012A950u:
        case 0x0012A960u:
        case 0x002E96A0u:
            return bleach::pc::ee_data_pointer<std::byte>(reinterpret_cast<Packet>(native)(address));
        }
    }
#ifdef BLEACH_HAS_RECOMP_FALLBACK
    if (bleach::pc::fallback::find_lifted(node.callback)) {
        int32_t end = 0;
        if (bleach::pc::fallback::run_entry(node.callback, address, node.context, end)) {
            return bleach::pc::ee_data_pointer<std::byte>(static_cast<ee_address_t>(end));
        }
        return nullptr;
    }
#endif
    std::fprintf(stderr, "No compatible frame callback for EE address 0x%08X.\n",
                 static_cast<unsigned int>(node.callback));
    return nullptr;
#endif
}

static uint32_t cursor_address(const void* cursor)
{
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cursor));
}

static uint64_t* begin_packet(void* cursor)
{
    return reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(
        func_00135DD0(static_cast<int32_t>(cursor_address(cursor)))));
}

} // namespace

#ifdef _WIN64
extern "C" bool func_0012ABD0(int32_t param_1)
#else
extern "C" void func_0012ABD0(int32_t param_1)
#endif
{
    game_main_loop::FrameBufferRecord* frame;
    game_main_loop::FrameBufferPrefix* prefix;
    sceVu0FVECTOR* destination;
    sceVu0FVECTOR* source;
    void* cursor;
    uint32_t remaining;
    int32_t queue_index;
    int32_t callback_index;

    global_003406BC = 1;
    frame = reinterpret_cast<game_main_loop::FrameBufferRecord*>(static_cast<uintptr_t>(func_0012C0C0()));
    if (global_00340648 == 0)
        global_00340648 = global_00340644;
    else
    {
        frame = 0;
        global_00340648 -= 1;
    }

    if (frame != 0)
    {
#ifdef _WIN64
        if (frame->buffer_begin < bleach::pc::image_start || frame->buffer_limit <= frame->buffer_begin ||
            !bleach::pc::is_ee_ram_range(frame->buffer_begin, frame->buffer_limit - frame->buffer_begin)) {
            std::fputs("Invalid EE frame buffer range.\n", stderr);
            global_003406BC = 0;
            return false;
        }
#endif
        func_0012F390();
        frame->frame_with_interval = static_cast<uint32_t>(param_1 + global_00340644);
        frame->value_14 = func_0012E8A0();
        frame->value_16 = func_0012E890();
        frame->value_18 = func_0012E880();
        frame->cleared_20 = 0;
        global_00340640 = static_cast<int32_t>(frame->buffer_limit);

        if (global_00340214 != 0)
        {
            global_00340214 = 0;
            prefix = reinterpret_cast<game_main_loop::FrameBufferPrefix*>(static_cast<uintptr_t>(frame->buffer_begin));
            prefix->quadword_count = static_cast<uint16_t>((0x0031B900u - 0x00318000u) >> 4);
            prefix->value_02 = 0;
            prefix->opcode = 0x30;
            prefix->source = 0x00318000u;
            prefix->cleared_08 = 0;
            prefix->cleared_0C = 0;
            cursor = prefix + 1;
        }
        else
        {
            cursor = reinterpret_cast<void*>(static_cast<uintptr_t>(frame->buffer_begin));
        }

        uint64_t* packet_end = func_00135F80(func_00136290(begin_packet(cursor)));
        func_00135D90(cursor_address(packet_end));
        packet_end = func_0012F3E0(packet_end);
        destination = reinterpret_cast<sceVu0FVECTOR*>(begin_packet(packet_end));
        source = func_0012F460();
        destination[0][0] = source[0][0];
        destination[0][1] = source[0][1];
        destination[0][2] = source[0][2];
        destination[0][3] = source[0][3];
        destination[1][0] = source[1][0];
        destination[1][1] = source[1][1];
        destination[1][2] = source[1][2];
        destination[1][3] = source[1][3];
        destination[2][0] = source[2][0];
        destination[2][1] = source[2][1];
        destination[2][2] = source[2][2];
        destination[2][3] = source[2][3];
        destination[3][0] = source[3][0];
        destination[3][1] = source[3][1];
        destination[3][2] = source[3][2];
        destination[3][3] = source[3][3];
        destination[4][0] = source[4][0];
        destination[4][1] = source[4][1];
        destination[4][2] = source[4][2];
        destination[4][3] = source[4][3];
        cursor = destination + 5;
        func_00135D90(cursor_address(cursor));

        // Registrations below preserve the queue addresses and callback targets from INS.
        if (global_00340694 != 0)
            append_frame_callback(3159, BLEACH_EE_SYMBOL_ADDRESS(func_00127700, 0x00127700u));
        if (global_00340204 != 0)
            append_frame_callback(3159, BLEACH_EE_SYMBOL_ADDRESS(func_0012A070, 0x0012A070u));
        if (global_00340678 != 0)
            append_frame_callback(3159, BLEACH_EE_SYMBOL_ADDRESS(func_0012A2E0, 0x0012A2E0u));
        if (global_003406A8 != 0)
            append_frame_callback(3159, BLEACH_EE_SYMBOL_ADDRESS(func_00127C50, 0x00127C50u));
        if (func_002EA610() != 0)
            append_frame_callback(3245, BLEACH_EE_SYMBOL_ADDRESS(func_002E96A0, 0x002E96A0u));
        if (global_00340660 != 0)
            append_frame_callback(3246, BLEACH_EE_SYMBOL_ADDRESS(func_0012A560, 0x0012A560u));
        append_frame_callback(0, BLEACH_EE_SYMBOL_ADDRESS(func_0012A960, 0x0012A960u));
        if (func_0012E960() == 1)
        {
            append_frame_callback(3196, BLEACH_EE_SYMBOL_ADDRESS(func_0012A950, 0x0012A950u));
            append_frame_callback(3160, BLEACH_EE_SYMBOL_ADDRESS(func_0012A950, 0x0012A950u));
            append_frame_callback(1588, BLEACH_EE_SYMBOL_ADDRESS(func_0012A940, 0x0012A940u));
            append_frame_callback(3178, BLEACH_EE_SYMBOL_ADDRESS(func_0012A940, 0x0012A940u));
            append_frame_callback(3158, BLEACH_EE_SYMBOL_ADDRESS(func_0012A960, 0x0012A960u));
            append_frame_callback(3196, BLEACH_EE_SYMBOL_ADDRESS(func_0012A960, 0x0012A960u));
        }

        remaining = static_cast<uint32_t>(global_00340640 -
                                           reinterpret_cast<uintptr_t>(cursor));
        global_003406C0 = remaining;
        for (queue_index = 0; queue_index < game_main_loop::frame_callback_queue_count; ++queue_index)
        {
            game_main_loop::FrameCallbackNode* node = reinterpret_cast<game_main_loop::FrameCallbackNode*>(
                static_cast<uintptr_t>(global_003498B0[queue_index].head));
            while (node != 0)
            {
                if (remaining > 0x80000u)
                {
#ifdef _WIN64
                    const auto* callback_cursor = cursor;
#endif
                    cursor = dispatch_frame_callback(*node, cursor);
#ifdef _WIN64
                    const auto next = bleach::pc::try_ee_address(cursor);
                    if (!next || *next % 16 ||
                        !bleach::pc::frame_contains(bleach::pc::ee_address(callback_cursor),
                                                    frame->buffer_limit, *next, 0)) {
                        std::fprintf(stderr, "EE frame callback 0x%08X returned an invalid packet cursor.\n",
                                     static_cast<unsigned int>(node->callback));
                        global_003406BC = 0;
                        return false;
                    }
#endif
#ifdef _WIN64
                    static const bool trace_callbacks = std::getenv("PC_EE_FRAME_CALLBACK_TRACE") != nullptr;
                    if (trace_callbacks && callback_cursor != cursor) {
                        std::fprintf(stderr, "EE packets frame=%u callback=%08X context=%08X range=%08X..%08X\n",
                                     global_00340210, node->callback, node->context,
                                     bleach::pc::ee_address(callback_cursor), *next);
                    }
#endif
                    remaining = static_cast<uint32_t>(global_00340640 -
                                                      reinterpret_cast<uintptr_t>(cursor));
                    global_003406C0 = remaining;
                }
                node = reinterpret_cast<game_main_loop::FrameCallbackNode*>(static_cast<uintptr_t>(node->next));
            }
        }

        cursor = func_001366D0(begin_packet(cursor));
        func_00135D10(cursor_address(cursor));
        frame->cursor_after_callbacks = cursor_address(cursor);
        if (global_003406B8 == 2)
            cursor = func_00126F10(static_cast<uint32_t*>(cursor));
        else if (global_003406B8 == 1)
            cursor = func_001266C0(static_cast<uint32_t*>(cursor));
        else
            cursor = func_00126AD0(static_cast<uint32_t*>(cursor));
        cursor = func_001366D0(begin_packet(cursor));
        func_00135D10(cursor_address(cursor));
        global_00340210 += 1;
        global_0034064C =
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(cursor)) - static_cast<int32_t>(frame->buffer_begin);
        global_00340650 =
            static_cast<int32_t>(frame->buffer_limit) - global_00340640;
        func_0012C130(frame);
        func_0012E920();
    }

    global_003406AC = static_cast<int32_t>(global_00340634);
    global_00340634 = 0;
    for (callback_index = 0; callback_index < 0xCC0; callback_index += 8)
    {
        game_main_loop::FrameCallbackQueue* queues = global_003498B0 + callback_index;
        queues[0].head = queues[0].tail = 0;
        queues[1].head = queues[1].tail = 0;
        queues[2].head = queues[2].tail = 0;
        queues[3].head = queues[3].tail = 0;
        queues[4].head = queues[4].tail = 0;
        queues[5].head = queues[5].tail = 0;
        queues[6].head = queues[6].tail = 0;
        queues[7].head = queues[7].tail = 0;
    }
    global_003406BC = 0;
#ifdef _WIN64
    return true;
#endif
}
