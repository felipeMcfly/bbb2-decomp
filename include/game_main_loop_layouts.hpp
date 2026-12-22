#ifndef BLEACH_GAME_MAIN_LOOP_LAYOUTS_HPP
#define BLEACH_GAME_MAIN_LOOP_LAYOUTS_HPP

#include "ee_integer_types.hpp"

namespace game_main_loop {

// 0x0012ABD0. The EE words that carry addresses are 32 bits on either host.
struct FrameCallbackNode
{
    ee_address_t next;
    ee_address_t callback;
    uint32_t context; // Passed unchanged in a1. Its meaning depends on the callback.
};

// Table at 0x003498B0. Dispatch walks the heads and clears them at frame end.
enum { frame_callback_queue_count = 0xCC0, frame_callback_node_capacity = 0x800 };
struct FrameCallbackQueue
{
    ee_address_t head;
    ee_address_t tail;
};

// Pool counters and base at 0x00340634. The base points to FrameCallbackNode records.
struct FrameCallbackPool
{
    int32_t used;
    ee_address_t nodes;
};

// Provisional producer state read by 0x001254E0. The listing accesses the
// indices at +0x0C/+0x0E, capacity at +0x10, and wait count at +0x12.
struct CommandQueueProducerState
{
    uint32_t ready_semaphore;
    uint32_t space_semaphore;
    ee_address_t entries;
    uint16_t write_index;
    uint16_t read_index;
    uint16_t capacity;
    uint16_t waiting_count;
};

// 0x0012C0C0 selects records at 0x00353EE0 with stride 0x24.
// 0x0012ABD0 populates these fields and 0x0012C130 sets ready.
struct FrameBufferRecord
{
    ee_address_t buffer_begin;
    ee_address_t cursor_after_callbacks;
    ee_address_t buffer_limit;
    uint32_t frame_with_interval;
    uint32_t submission_counter;
    uint16_t value_14;
    uint16_t value_16;
    uint16_t value_18;
    uint16_t ready;
    uint32_t unknown_1C;
    uint32_t cleared_20;
};

// 0x0012ACB4–0x0012ACCC initialize this optional buffer prefix.
struct FrameBufferPrefix
{
    uint16_t quadword_count;
    uint8_t value_02;
    uint8_t opcode;
    ee_address_t source;
    uint32_t cleared_08;
    uint32_t cleared_0C;
};

// 0x00132D00. Ring at 0x0035AAC0, indexed with stride 0xC and wrap mask 0x1F.
enum { audio_command_count = 0x20 };
struct AudioCommand
{
    uint32_t unknown_00;
    ee_address_t buffer;
    uint8_t opcode;
    uint8_t resource_index;
    int8_t phase;
    uint8_t unknown_0B;
};

// 0x00340734–0x0034073B. Dispatch compares the indices and advances read_index.
struct AudioCommandIndices
{
    uint32_t write_index;
    uint32_t read_index;
};

// Slot table at 0x00320910 with stride 0x10.
struct AudioResourceSlot
{
    uint32_t resource_id;
    ee_address_t buffer;
    int32_t references;
    uint32_t unknown_0C;
};

// Observed prefix of records linked by 0x00133138–0x00133170, including
// the two fixed records at 0x0035AA80 and 0x0035AAA0. Full extent is open.
struct AudioBufferRecordPrefix
{
    ee_address_t previous;
    ee_address_t next;
    uint32_t transfer_destination;
    uint32_t aligned_bytes;
    uint32_t handle;
};

// 0x0034071C–0x00340733. On the free list, a record's next field links to
// the next free record. The settings offset is relative to the settings header.
struct AudioRecordState
{
    ee_address_t active_first;
    ee_address_t active_last;
    ee_address_t free_first;
    ee_address_t fixed_buffer_4;
    ee_address_t fixed_buffer_6;
    ee_address_t settings;
};

// 0x001335D4–0x00133608: settings header prefix and indexed 0xC-byte records.
struct AudioSettingsHeaderPrefix
{
    uint32_t unknown_00;
    uint32_t records_offset;
};

struct AudioSettingsRecord
{
    uint8_t unknown_00[5];
    uint8_t value_05;
    uint8_t value_06;
    uint8_t value_07;
    uint8_t value_08;
    uint8_t unknown_09[3];
};

} // namespace game_main_loop

#if !defined(__MWERKS__) && (__cplusplus >= 201103L || defined(_MSVC_LANG))
#include <stddef.h>

namespace game_main_loop {

static_assert(sizeof(FrameCallbackNode) == 0xC, "EE callback node stride");
static_assert(offsetof(FrameCallbackNode, callback) == 0x4, "EE callback address");
static_assert(offsetof(FrameCallbackNode, context) == 0x8, "EE callback context");
static_assert(sizeof(FrameCallbackQueue) == 0x8, "EE queue stride");
static_assert(offsetof(FrameCallbackQueue, tail) == 0x4, "EE queue tail");
static_assert(sizeof(FrameCallbackPool) == 0x8, "EE callback pool fields");
static_assert(offsetof(FrameCallbackPool, nodes) == 0x4, "EE callback pool base");
static_assert(sizeof(CommandQueueProducerState) == 0x14, "EE command queue producer state");
static_assert(offsetof(CommandQueueProducerState, write_index) == 0x0C, "EE command queue writer");
static_assert(offsetof(CommandQueueProducerState, capacity) == 0x10, "EE command queue capacity");
static_assert(offsetof(CommandQueueProducerState, waiting_count) == 0x12, "EE command queue wait count");
static_assert(sizeof(FrameBufferRecord) == 0x24, "EE frame buffer stride");
static_assert(offsetof(FrameBufferRecord, buffer_limit) == 0x8, "EE frame buffer limit");
static_assert(offsetof(FrameBufferRecord, value_14) == 0x14, "EE frame buffer halfwords");
static_assert(offsetof(FrameBufferRecord, ready) == 0x1A, "EE frame buffer ready field");
static_assert(offsetof(FrameBufferRecord, cleared_20) == 0x20, "EE frame buffer final word");
static_assert(sizeof(FrameBufferPrefix) == 0x10, "EE optional buffer prefix");
static_assert(offsetof(FrameBufferPrefix, opcode) == 0x3, "EE optional prefix opcode");
static_assert(offsetof(FrameBufferPrefix, source) == 0x4, "EE optional prefix source");

static_assert(sizeof(AudioCommand) == 0xC, "EE audio command stride");
static_assert(offsetof(AudioCommand, buffer) == 0x4, "EE audio command buffer");
static_assert(offsetof(AudioCommand, opcode) == 0x8, "EE audio command opcode");
static_assert(offsetof(AudioCommand, resource_index) == 0x9, "EE audio command index");
static_assert(offsetof(AudioCommand, phase) == 0xA, "EE audio command phase");
static_assert(sizeof(AudioCommandIndices) == 0x8, "EE audio ring indices");
static_assert(offsetof(AudioCommandIndices, read_index) == 0x4, "EE audio ring reader");
static_assert(sizeof(AudioResourceSlot) == 0x10, "EE audio slot stride");
static_assert(offsetof(AudioResourceSlot, buffer) == 0x4, "EE audio slot buffer");
static_assert(offsetof(AudioResourceSlot, references) == 0x8, "EE audio slot references");
static_assert(sizeof(AudioBufferRecordPrefix) == 0x14, "EE observed audio buffer prefix");
static_assert(offsetof(AudioBufferRecordPrefix, next) == 0x4, "EE audio buffer next link");
static_assert(offsetof(AudioBufferRecordPrefix, transfer_destination) == 0x8, "EE audio transfer destination");
static_assert(offsetof(AudioBufferRecordPrefix, handle) == 0x10, "EE audio buffer handle");
static_assert(sizeof(AudioRecordState) == 0x18, "EE audio record state span");
static_assert(offsetof(AudioRecordState, free_first) == 0x8, "EE audio free list head");
static_assert(offsetof(AudioRecordState, settings) == 0x14, "EE audio settings address");
static_assert(offsetof(AudioSettingsHeaderPrefix, records_offset) == 0x4, "EE audio settings offset");
static_assert(sizeof(AudioSettingsRecord) == 0xC, "EE audio settings stride");
static_assert(offsetof(AudioSettingsRecord, value_05) == 0x5, "EE audio settings first argument");
static_assert(offsetof(AudioSettingsRecord, value_08) == 0x8, "EE audio settings last argument");

} // namespace game_main_loop
#endif

#endif
