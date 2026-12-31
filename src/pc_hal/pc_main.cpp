#include "pc_app.hpp"
#include "pc_audio_commands.hpp"
#include "pc_frame_memory.hpp"
#include "pc_fs_provider.hpp"
#include "pc_hal_stubs.hpp"
#include "pc_gs.hpp"
#include "pc_memcard.hpp"
#include "pc_runtime_memory.hpp"
#include "pc_tasks.hpp"
#include "pc_vu1.hpp"
#include "game_main_loop_layouts.hpp"

#ifdef BLEACH_HAS_RECOMP_FALLBACK
#include "pc_recomp_fallback.hpp"
#endif

#include <algorithm>
#include <array>
#include <cstdio>
#include <chrono>
#include <cstdlib>
#include <filesystem>
#include <optional>
#include <string_view>
#include <utility>
#include <vector>

extern "C" void func_0012B670();
extern "C" void func_0013F330();
extern "C" void func_0023B720();
extern "C" uint32_t func_0023B690();
extern "C" int32_t func_0023B650();
extern "C" int32_t func_001499A0(uint32_t*);
extern "C" int32_t func_00125E70(ee_address_t);
extern "C" uint32_t* func_00126130(void*, uint32_t);
extern "C" void func_00125F20(ee_address_t, uint32_t*);
extern "C" void func_00138100();
extern "C" void func_00149910(const uint32_t*);
extern "C" int32_t func_001498E0(const uint32_t*);
extern "C" void func_0013EEB0(uint32_t);
extern "C" void func_0013F530();
extern "C" void func_001570B0();
extern "C" uint32_t func_00157080();
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t func_00137CD0(uint32_t);
extern "C" uint32_t func_001A14C0();
extern "C" void* func_00125CB0(uint32_t);
extern "C" void func_00313780(void* memory, uint32_t size);
extern "C" void func_00149AB0(uint32_t, uint16_t);
extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint16_t, uint16_t, uint32_t, uint32_t);
extern "C" void func_00125D20();

namespace {

pc_hal::FrameCallback frame_callback = nullptr;
void* frame_context = nullptr;
constexpr int smoke_frames = 4;
constexpr uint32_t frame_test_count = 60;
constexpr unsigned initial_frame_width = 640;
constexpr unsigned initial_frame_height = 480;
constexpr uint32_t task_heap_size = 0x00100000;
constexpr ee_address_t first_task_code = 0x0023B690;
constexpr uint32_t task_payload_offset = 0x40;
// Place the native submission buffers just above the ELF mapping so the
// original resource allocator can use the rest of main RAM.
constexpr ee_address_t callback_pool_base = 0x00400000;
constexpr ee_address_t frame_buffer_base = 0x00500000;
constexpr uint32_t frame_buffer_size = 0x00200000;
constexpr ee_address_t upload_buffer_base = frame_buffer_base + 2 * frame_buffer_size;
constexpr uint32_t upload_buffer_size = 0x2000; // Allocation in 0x0012F490.
constexpr ee_address_t resource_index_base = upload_buffer_base + upload_buffer_size;
constexpr uint32_t resource_index_size = 0x6000;
constexpr ee_address_t resource_requests_base = resource_index_base + resource_index_size;
constexpr std::size_t resource_request_count = 128;
using ResourceRequest = std::array<uint32_t, 5>;
constexpr ee_address_t audio_settings_base = resource_requests_base + resource_request_count * sizeof(ResourceRequest);
constexpr uint32_t audio_settings_capacity = 0x30000;
constexpr ee_address_t engine_heap_base =
    (audio_settings_base + audio_settings_capacity + 0xffffu) & ~0xffffu;
constexpr ee_address_t engine_heap_limit = 0x01E00000;
constexpr uint32_t engine_heap_size = engine_heap_limit - engine_heap_base;
constexpr ee_address_t frame_scratch_base = engine_heap_limit;
constexpr uint32_t frame_scratch_size = 0x80000;
static_assert(callback_pool_base >= bleach::pc::image_end);
static_assert(engine_heap_base < engine_heap_limit && engine_heap_limit < bleach::pc::ram_end);
static_assert(frame_scratch_base + frame_scratch_size <= bleach::pc::ram_end - 0x100000);
constexpr ee_address_t resource_request_head = 0x0034077C;

using FrameRecords = std::array<game_main_loop::FrameBufferRecord, 2>;
using FrameQueues = std::array<game_main_loop::FrameCallbackQueue,
                               game_main_loop::frame_callback_queue_count>;

struct EngineFrames {
    pc_hal::AudioCommandPlayer& audio;
    FrameRecords* records = nullptr;
    uint32_t* task_ticks = nullptr;
    bool test = false;
    uint32_t ticks = 0;
    std::array<uint32_t, 2> submissions{};
    pc_hal::GsFrameStats gs{};
    unsigned gs_width = initial_frame_width;
    unsigned gs_height = initial_frame_height;
    double elapsed = 0;
    bool failed = false;
};

bool count_smoke_frame(pc_hal::FrameTime, void* context) noexcept
{
    auto& count = *static_cast<int*>(context);
    return ++count < smoke_frames;
}

std::optional<int32_t> step_boot_task(ee_address_t payload) noexcept
{
    // Keep the task queued until the native scene dependencies are available.
    ++*bleach::pc::ee_data_pointer<uint32_t>(payload);
    return 0;
}

void init_boot_scene_data()
{
    // 0x00317F60 stores EE addresses. The native allocator returns host pointers.
    using bleach::pc::ee_address;
    using bleach::pc::ee_data_pointer;
    constexpr uint32_t resource_key = 0x00010009u;
    *ee_data_pointer<uint32_t>(0x00340A88u) = func_00137D70(resource_key);
    *ee_data_pointer<uint32_t>(0x00340A84u) = func_00137CD0(resource_key);
    const auto size = 0x10u + func_001A14C0();
    *ee_data_pointer<uint32_t>(0x00340A8Cu) = size;
    *ee_data_pointer<ee_address_t>(0x00340A90u) = ee_address(func_00125CB0(size));
    *ee_data_pointer<ee_address_t>(0x00340A94u) = ee_address(func_00125CB0(0x18u));
    *ee_data_pointer<ee_address_t>(0x00340A98u) = ee_address(func_00125CB0(0x3C4u));
}

template <typename Binding, std::size_t size>
std::vector<Binding> sorted_steps(const Binding (&native)[size], std::span<const Binding> lifted = {})
{
    std::vector<Binding> combined(native, native + size);
    combined.insert(combined.end(), lifted.begin(), lifted.end());
    std::ranges::stable_sort(combined, {}, &Binding::address);
    return combined;
}

uint32_t* init_ee_tasks(bool frame_test)
{
    using namespace bleach::pc;
    static_assert(engine_heap_base >= image_end);
    static constexpr EeTaskBinding<EeTaskStep> test_steps[] = {{first_task_code, step_boot_task}};
    static constexpr EeTaskBinding<EeTaskStep> boot_steps[] = {
        {first_task_code, [](ee_address_t) -> std::optional<int32_t> { return func_0023B690(); }},
        {0x0023B650, [](ee_address_t) -> std::optional<int32_t> { return func_0023B650(); }},
        {0x0023B600, [](ee_address_t) -> std::optional<int32_t> {
            const auto result = step_0023B600();
            if (result && *result && !*ee_data_pointer<ee_address_t>(0x00340834)) {
                std::fputs("EE scene initialization failed at 0x001491A0.\n", stderr);
                return std::nullopt;
            }
            return result;
        }},
        {0x0023B5D0, [](ee_address_t) -> std::optional<int32_t> {
            // The EE source refers to the successor through a code label.
            func_001570B0();
            func_0013EEB0(0x0023B580u);
            std::fputs("EE boot advanced from 0x0023B5D0 to 0x0023B580.\n", stderr);
            return 1;
        }},
        {0x0023B580, [](ee_address_t) -> std::optional<int32_t> {
            if (func_00157080()) {
                init_boot_scene_data();
                func_0013EEB0(0x0023B550u);
            }
            return 0;
        }},
        {0x0023B550, [](ee_address_t) -> std::optional<int32_t> {
            func_00149AB0(0, 0x10);
            func_0013EEB0(0x0023B510u);
            return 1;
        }},
        {0x0023B510, [](ee_address_t) -> std::optional<int32_t> {
            const auto waiting = ee_task_has_children_with_tag(0x10);
            if (!waiting) {
                std::fputs("Invalid EE child list in boot state 0x0023B510.\n", stderr);
                return std::nullopt;
            }
            if (*waiting) {
                return 0;
            }
            func_0013EEB0(0x0023B4D0u);
            return 1;
        }},
        {0x0023B4D0, [](ee_address_t) -> std::optional<int32_t> {
            // Native bindings for the two EE calls in this state. Their
            // original globals stay in EE RAM and the child uses an EE callback.
            auto& count = *ee_data_pointer<uint32_t>(0x00388134u);
            count = std::min(count + 1, 9999u);
            *ee_data_pointer<uint8_t>(0x00340888u) = 0;
            *ee_data_pointer<uint8_t>(0x0034088Cu) = 0;
            if (!func_0013F9F0(0x001A6960u, 0x104u, 0, 0, 0x10u, 0)) {
                std::fputs("EE boot could not allocate its scene child at 0x0023B4D0.\n", stderr);
                return std::nullopt;
            }
            func_0013EEB0(0x0023B480u);
            return 0;
        }},
        {0x0023B480, [](ee_address_t) -> std::optional<int32_t> {
            const auto waiting = ee_task_has_children_with_tag(0);
            if (!waiting) {
                std::fputs("Invalid EE child list in boot state 0x0023B480.\n", stderr);
                return std::nullopt;
            }
            if (!*waiting) {
                const auto task = *ee_data_pointer<ee_address_t>(0x00340824u);
                *ee_data_pointer<ee_address_t>(task + 0x0Cu) = 0x0023B470u;
                *ee_data_pointer<ee_address_t>(task + 0x10u) = 0x0023B440u;
                *ee_data_pointer<uint8_t>(task + 0x2Au) = 2;
            }
            return 0;
        }},
        {0x0023B470, [](ee_address_t) -> std::optional<int32_t> { return 0; }},
#ifdef BLEACH_HAS_RECOMP_FALLBACK
        {0x0021F5A0, [](ee_address_t payload) -> std::optional<int32_t> {
            int32_t result;
            return fallback::run_entry(0x0021F5A0u, payload, result) ? std::optional{result} : std::nullopt;
        }},
        {0x0021F210, [](ee_address_t payload) -> std::optional<int32_t> {
            int32_t result;
            return fallback::run_entry(0x0021F210u, payload, result) ? std::optional{result} : std::nullopt;
        }},
#endif
    };

    // Dialog exit steps mark the child complete and return 1.
    constexpr auto finish_card_dialog = +[](ee_address_t) -> int32_t { func_0013F530(); return 1; };
    static constexpr EeTaskBinding<EeChildStep> boot_children[] = {
        {0x001570E0, finish_card_dialog},
        {0x00157A00, finish_card_dialog},
        {0x001A63D0, finish_card_dialog},
        {0x001499A0, [](ee_address_t payload) { return func_001499A0(ee_data_pointer<uint32_t>(payload)); }},
        {0x00149910, [](ee_address_t payload) { func_00149910(ee_data_pointer<uint32_t>(payload)); return 0; }},
        {0x001498E0, [](ee_address_t payload) { return func_001498E0(ee_data_pointer<uint32_t>(payload)); }},
    };

    auto heap = map_bytes(engine_heap_base, engine_heap_size);
    if (!func_00126130(heap.data(), engine_heap_size)) {
        return nullptr;
    }
    *ee_data_pointer<ee_address_t>(0x003498A0) = engine_heap_base;
    // Match the scratch arena installed by 0x00125DA0 for the frame allocator.
    *ee_data_pointer<ee_address_t>(0x0034061C) = frame_scratch_base;
    *ee_data_pointer<ee_address_t>(0x00340620) = frame_scratch_base;
    auto& arena = *ee_data_pointer<ee_address_t>(0x0034081C);
    auto& head = *ee_data_pointer<ee_address_t>(0x00340820);
    head = 0;
    *ee_data_pointer<ee_address_t>(0x00340824) = 0;

    // EE boot allocates the effects pool at 0x0012C234..0x0012C244.
    constexpr uint32_t effects_heap_size = 0x00100000;
    func_00313780(func_00125CB0(effects_heap_size), effects_heap_size);
    if (!*ee_data_pointer<ee_address_t>(0x00340A68u)) {
        return nullptr;
    }

    func_0013F330();
    if (arena <= engine_heap_base || arena > engine_heap_base + engine_heap_size - task_heap_size) {
        return nullptr;
    }
    func_0023B720();
    if (head <= arena || head > arena + task_heap_size - task_payload_offset - sizeof(uint32_t)) {
        return nullptr;
    }

    if (frame_test) {
        bind_ee_tasks({.steps = test_steps});
    } else {
#ifdef BLEACH_HAS_RECOMP_FALLBACK
        static const auto steps = sorted_steps(boot_steps, fallback::task_steps());
        static const auto children = [&] {
            const auto lifted = fallback::child_steps();
            auto bindings = sorted_steps(boot_children, lifted);
            // The card dialogs use parallel frame and cleanup thunks.
            constexpr std::pair<ee_address_t, ee_address_t> aliases[]{
                {0x001570C0u, 0x00159230u}, {0x001570D0u, 0x00158B20u},
                {0x001579E0u, 0x00159230u}, {0x001A63B0u, 0x00159230u},
                {0x001579F0u, 0x00158B20u}, {0x001A63C0u, 0x00158B20u},
            };
            for (auto [alias, target] : aliases) {
                const auto entry = std::ranges::find(lifted, target, &EeTaskBinding<EeChildStep>::address);
                if (entry != lifted.end()) {
                    bindings.push_back({alias, entry->callback});
                }
            }
            std::ranges::stable_sort(bindings, {}, &EeTaskBinding<EeChildStep>::address);
            return bindings;
        }();
#else
        static const auto steps = sorted_steps(boot_steps);
        static const auto children = sorted_steps(boot_children);
#endif
        bind_ee_tasks({
            .steps = steps,
            .release = [](ee_address_t heap, ee_address_t block) { func_00125F20(heap, ee_data_pointer<uint32_t>(block)); },
            .available = [](ee_address_t arena) { return static_cast<uint32_t>(func_00125E70(arena)); },
            .child_steps = children,
        });
    }
    return ee_data_pointer<uint32_t>(head + task_payload_offset);
}

bool load_ee_resource_index()
{
    using namespace bleach::pc;
    static_assert(resource_index_base + resource_index_size <= ram_end);
    auto& index = *ee_data_pointer<ee_address_t>(0x00340788);
    index = 0;

    // 0x00138460 opens CFC.DIG and reads its first 0x6000 bytes.
    const int32_t descriptor = sceOpen("cdrom0:\\CFC.DIG;1", 1);
    if (descriptor < 0) {
        std::fputs("EE resource index CFC.DIG is missing from the assets directory.\n", stderr);
        return false;
    }
    auto storage = map_bytes(resource_index_base, resource_index_size);
    const auto copied = sceRead(descriptor, storage.data(), resource_index_size);
    const auto closed = sceClose(descriptor);
    if (copied != resource_index_size || closed != 0) {
        std::fputs("Could not load the 0x6000-byte EE resource index from CFC.DIG.\n", stderr);
        return false;
    }
    index = resource_index_base;
    pc_hal::init_resource_transfers();

    // 0x00138460 also builds the free list of 0x14-byte request records.
    *ee_data_pointer<ee_address_t>(resource_request_head) = 0;
    *ee_data_pointer<ee_address_t>(0x00340780) = 0;
    auto& free_head = *ee_data_pointer<ee_address_t>(0x00340784);
    free_head = 0;
    for (std::size_t i = 0; i < resource_request_count; ++i) {
        const auto address = resource_requests_base + static_cast<ee_address_t>(i * sizeof(ResourceRequest));
        auto& request = *ee_data_pointer<ResourceRequest>(address);
        request = {};
        request[1] = free_head;
        free_head = address;
    }
    return true;
}

FrameRecords* init_ee_frame_buffers() noexcept
{
    using namespace bleach::pc;
    static_assert(callback_pool_base >= image_end);
    static_assert(callback_pool_base + sizeof(game_main_loop::FrameCallbackNode) *
                  game_main_loop::frame_callback_node_capacity <= frame_buffer_base);
    static_assert(upload_buffer_base + upload_buffer_size <= ram_end);

    auto* records = ee_data_pointer<FrameRecords>(0x00353EE0u);
    // Native portion of 0x0012C170 -> 0x0012B840. Win32 supplies the
    // allocations and the frame thread consumes each submission synchronously.
    auto& pool = *ee_data_pointer<game_main_loop::FrameCallbackPool>(0x00340634u);
    *ee_data_pointer<int32_t>(0x00340644u) = 0;
    *ee_data_pointer<int32_t>(0x00340648u) = 0;
    *ee_data_pointer<int32_t>(0x003406ACu) = pool.used;
    pool = {0, callback_pool_base};
    *ee_data_pointer<FrameQueues>(0x003498B0u) = {};
    *ee_data_pointer<uint32_t>(0x003406C4u) = 0;
    *ee_data_pointer<uint32_t>(0x003406D4u) = 0;
    *ee_data_pointer<ee_address_t>(0x003406DCu) = upload_buffer_base;
    *ee_data_pointer<game_main_loop::AudioCommandIndices>(0x00340734u) = {};

    // The initial upload can refer to this scratch buffer before any assets are loaded.
    auto upload = map_bytes(upload_buffer_base, upload_buffer_size);
    std::fill(upload.begin(), upload.end(), std::byte{});

    for (std::size_t i = 0; i < records->size(); ++i) {
        auto& record = (*records)[i];
        const auto begin = frame_buffer_base + static_cast<ee_address_t>(i) * frame_buffer_size;
        record = {};
        record.buffer_begin = begin;
        record.cursor_after_callbacks = begin;
        record.buffer_limit = begin + frame_buffer_size;
    }
    return records;
}

struct FrameDmaMemory {
    ee_address_t begin;
    ee_address_t end;
    ee_address_t tail_begin;
    ee_address_t limit;
};

std::span<const std::byte> read_frame_dma(std::uint32_t address, std::size_t size,
                                         const void* context) noexcept
{
    address = bleach::pc::canonical_ram_address(address);
    if (!bleach::pc::is_ee_ram_range(address, size)) {
        return {};
    }

    const auto& frame = *static_cast<const FrameDmaMemory*>(context);
    const auto overlaps = [&](ee_address_t begin, ee_address_t end) {
        return address < end && address + size > begin;
    };
    if (overlaps(frame.begin, frame.limit)) {
        const bool primary = bleach::pc::frame_contains(frame.begin, frame.end, address, size);
        const bool tail = bleach::pc::frame_contains(frame.tail_begin, frame.limit, address, size);
        if (!primary && !tail) return {};
    }
    if (overlaps(upload_buffer_base, upload_buffer_base + upload_buffer_size) &&
        (address < upload_buffer_base || size > upload_buffer_base + upload_buffer_size - address)) {
        return {};
    }
    return bleach::pc::map_bytes(address, size);
}

bool dispatch_engine_frame(pc_hal::FrameTime time, void* context) noexcept
{
    auto& frames = *static_cast<EngineFrames*>(context);
    static const bool profile = std::getenv("PC_BATTLE_PROFILE") != nullptr;
    const auto started = profile ? std::chrono::steady_clock::now() : std::chrono::steady_clock::time_point{};
    frames.elapsed = time.elapsed_seconds;
    if (frames.test && frames.ticks == frame_test_count) {
        return false;
    }
    if (!frames.audio.drain_commands()) {
        std::fputs("Invalid EE audio command indices.\n", stderr);
        frames.failed = true;
        return false;
    }
    func_00125D20();
    // Process requests from the previous tick before polling child readiness.
    if (!frames.test) {
        func_00138100();
        if (!pc_hal::service_resource_transfers() ||
            *bleach::pc::ee_data_pointer<ee_address_t>(resource_request_head)) {
            std::fputs("EE resource queue failed to drain.\n", stderr);
            frames.failed = true;
            return false;
        }
    }
#ifdef BLEACH_HAS_RECOMP_FALLBACK
    if (!frames.test && !bleach::pc::fallback::service_audio_stream_requests(frames.audio)) {
        std::fputs("Invalid EE audio stream request list.\n", stderr);
        frames.failed = true;
        return false;
    }
#endif
    pc_hal::update_ee_pads();
    const bool tasks_ok = bleach::pc::func_0013EF50();
#ifdef BLEACH_HAS_RECOMP_FALLBACK
    const bool deferred_child_failure = bleach::pc::fallback::take_child_failure();
#else
    const bool deferred_child_failure = false;
#endif
    if (!tasks_ok || deferred_child_failure) {
        const auto failure = bleach::pc::ee_task_dispatch_failure();
        std::fprintf(stderr,
                     "EE task dispatch failed at frame %u (%u completed): phase=%s "
                     "task=0x%08X state=%d child=0x%08X child_state=%d callback=0x%08X "
                     "dispatcher_result=%d deferred_child_failure=%d callback_result=",
                     frames.ticks + 1, frames.ticks, failure.phase, failure.task, failure.state,
                     failure.child, failure.child_state, failure.callback, tasks_ok, deferred_child_failure);
        if (failure.callback_result) {
            std::fprintf(stderr, "%d\n", *failure.callback_result);
        } else {
            std::fputs("unavailable\n", stderr);
        }
        frames.failed = true;
        return false;
    }
    // Advance the EE fade effects after the tasks and before building the GIF chain.
    func_0012B670();
    if (!func_0012ABD0(static_cast<int32_t>(++frames.ticks))) {
        frames.failed = true;
        return false;
    }

    if (!frames.audio.func_00132D00()) {
        std::fputs("Invalid EE audio command indices.\n", stderr);
        frames.failed = true;
        return false;
    }

    const auto gs_start = profile ? std::chrono::steady_clock::now() : started;
    const auto accumulate_gs = [&](const pc_hal::GsFrameStats& stats) {
        frames.gs.gif_tags += stats.gif_tags;
        frames.gs.primitives += stats.primitives;
        frames.gs.uploaded_pixels += stats.uploaded_pixels;
        frames.gs.vif1_qwords += stats.vif1_qwords;
        frames.gs.vu1_qwords += stats.vu1_qwords;
    };
    unsigned int ready_count = 0;
    for (std::size_t i = 0; i < frames.records->size(); ++i) {
        auto& record = (*frames.records)[i];
        if (!record.ready) {
            continue;
        }
        const int32_t packet_size = *bleach::pc::ee_data_pointer<int32_t>(0x0034064Cu);
        const int32_t tail_size = *bleach::pc::ee_data_pointer<int32_t>(0x00340650u);
        const auto begin = record.buffer_begin;
        if (packet_size <= 0 || packet_size % 16 != 0 ||
            tail_size < 0 || tail_size % 16 != 0 ||
            record.buffer_limit <= begin ||
            static_cast<uint32_t>(packet_size) > record.buffer_limit - begin ||
            static_cast<uint32_t>(tail_size) > record.buffer_limit - begin - packet_size ||
            record.cursor_after_callbacks <= begin ||
            record.cursor_after_callbacks >= begin + static_cast<uint32_t>(packet_size)) {
            std::fputs("Invalid EE frame packet bounds.\n", stderr);
            frames.failed = true;
            return false;
        }
        pc_hal::GsFrameStats stats{};
        // Some callbacks allocate REF payloads downwards from the buffer limit.
        const auto end = begin + static_cast<uint32_t>(packet_size);
        const FrameDmaMemory memory{begin, end,
                                    record.buffer_limit - static_cast<uint32_t>(tail_size),
                                    record.buffer_limit};
        if (!pc_hal::draw_composited_gs_frame(begin, record.cursor_after_callbacks, end,
                                              record.value_16, record.value_18, record.value_14,
                                              read_frame_dma, &memory, stats)) {
            std::fprintf(stderr, "Invalid DMA/GIF chain in EE frame %u, record %zu.\n",
                         frames.ticks, i);
            frames.failed = true;
            return false;
        }
        accumulate_gs(stats);
        frames.gs_width = record.value_16;
        frames.gs_height = record.value_18;
        ++ready_count;
        ++frames.submissions[i];
        record.ready = 0;
    }
    if (ready_count == 0) {
        pc_hal::GsFrameStats stats{};
        if (!pc_hal::draw_pending_gs(frames.gs_width, frames.gs_height, stats)) {
            std::fprintf(stderr, "Invalid queued VIF1 output in EE frame %u.\n", frames.ticks);
            frames.failed = true;
            return false;
        }
        accumulate_gs(stats);
    }
    const auto battle = profile ? *bleach::pc::ee_data_pointer<uint32_t>(0x00340978) : 0;
    const bool in_battle = battle >= 0x00400000 && battle < 0x01ffff00;
    pc_hal::detail::Vu1::finish_profile_frame(frames.ticks, in_battle);
    if (in_battle) {
        const auto ended = std::chrono::steady_clock::now();
        const auto gs_ms = std::chrono::duration<double, std::milli>(ended - gs_start).count();
        const auto engine_ms = std::chrono::duration<double, std::milli>(ended - started).count();
        const auto gate = *bleach::pc::ee_data_pointer<uint16_t>(battle);
        std::fprintf(stderr, "BPERF %u %.4f %.4f %.4f %u\n",
                     frames.ticks, time.delta_seconds * 1000, engine_ms, gs_ms, gate);
    }
    if (frames.test && ready_count != 1) {
        std::fputs("Expected one EE packet per engine tick.\n", stderr);
        frames.failed = true;
        return false;
    }
    return true;
}

} // namespace

void pc_hal::pc_set_frame_callback(FrameCallback callback, void* context) noexcept
{
    frame_callback = callback;
    frame_context = context;
}

int wmain(int argc, wchar_t* argv[])
{
    if (const char* trace = std::getenv("PC_GIF_TRACE"); trace && std::string_view(trace) == "1") {
        static char trace_buffer[65536];
        std::setvbuf(stderr, trace_buffer, _IOFBF, sizeof(trace_buffer));
    }
    const auto usage = [] {
        std::fputs("Usage: pc_app.exe [--smoke-test | --frame-test] "
                   "[--assets-dir <directory>] <path-to-ELF>\n", stderr);
        return 2;
    };
    bool smoke_test = false;
    bool frame_test = false;
    bool assets_dir_set = false;
    std::filesystem::path elf_path;
    std::filesystem::path assets_dir = L"work/dvd_assets";
    for (int i = 1; i < argc; ++i) {
        const std::wstring_view argument = argv[i];
        if (argument == L"--assets-dir" && !assets_dir_set && i + 1 < argc &&
            *argv[i + 1] && !std::wstring_view(argv[i + 1]).starts_with(L"--")) {
            assets_dir = argv[++i];
            assets_dir_set = true;
        } else if ((argument == L"--smoke-test" || argument == L"--frame-test") &&
                   !smoke_test && !frame_test) {
            smoke_test = argument == L"--smoke-test";
            frame_test = argument == L"--frame-test";
        } else if (!argument.empty() && !argument.starts_with(L"--") && elf_path.empty()) {
            elf_path = argument;
        } else {
            return usage();
        }
    }
    if (elf_path.empty()) {
        return usage();
    }
    const pc_hal::LocalFileProvider assets(assets_dir);
    if (!assets.valid_root()) {
        std::fputs("The assets directory requires a local fixed drive.\n", stderr);
        return 2;
    }
    if (!bleach::pc::load_elf32_data(elf_path)) {
        std::fwprintf(stderr, L"Failed to load MIPS ELF32 data from \"%ls\".\n", elf_path.c_str());
        return 1;
    }

    const pc_hal::EeFileSession files(assets);
    std::optional<pc_hal::MemoryCardSession> memory_card;
    (void)pc_hal::monotonic_microseconds();

    int frame_count = 0;
    pc_hal::AudioCommandPlayer audio(assets);
    EngineFrames frames{.audio = audio, .test = frame_test};
    if (smoke_test) {
        pc_hal::pc_set_frame_callback(count_smoke_frame, &frame_count);
    } else {
        if (!bleach::pc::has_fixed_ee_mapping()) {
            std::fputs("The frame dispatcher requires EE RAM at its original addresses.\n", stderr);
            return 1;
        }
        if (!frame_test && !load_ee_resource_index()) {
            return 1;
        }
        if (!frame_test) {
            if (!audio.init_ee_settings(bleach::pc::map_bytes(audio_settings_base, audio_settings_capacity))) {
                std::fputs("Could not stage EE audio settings from CFC.DIG resource 0x115.\n", stderr);
                return 1;
            }
#ifdef BLEACH_HAS_RECOMP_FALLBACK
            audio.open_xa_archive();
            if (!bleach::pc::fallback::initialize_audio_stream_requests()) {
                std::fputs("Could not initialize the EE audio stream request pool.\n", stderr);
                return 1;
            }
#endif
            memory_card.emplace();
        }
        frames.records = init_ee_frame_buffers();
        // Request the first-frame VIF1 REF for the ELF's VU1 data and code.
        *bleach::pc::ee_data_pointer<int32_t>(0x00340214u) = frame_test ? 0 : 1;
        frames.task_ticks = init_ee_tasks(frame_test);
        if (!frames.task_ticks) {
            std::fputs("Failed to initialize the EE task arena and first task.\n", stderr);
            return 1;
        }
        pc_hal::pc_set_frame_callback(dispatch_engine_frame, &frames);
    }

    const int result = pc_hal::run_window(
        L"Bleach: Blade Battlers 2nd - PC Port", initial_frame_width, initial_frame_height,
        [](pc_hal::FrameTime time, void*) noexcept {
            return !frame_callback || frame_callback(time, frame_context);
        },
        nullptr);

    if (result != 0) {
        std::fputs("Win32 window or message loop failed.\n", stderr);
        return result;
    }
    if (smoke_test && frame_count != smoke_frames) {
        std::fputs("The window closed before the frame callback test finished.\n", stderr);
        return 1;
    }
    if (!smoke_test && !frame_test) {
        std::printf("%u engine frames, EE submissions per record: %u / %u\n",
                    frames.ticks, frames.submissions[0], frames.submissions[1]);
        std::printf("GS: %u GIF tags, %u OpenGL primitives, %u uploaded pixels\n",
                    frames.gs.gif_tags, frames.gs.primitives, frames.gs.uploaded_pixels);
        std::printf("GS paths: %u PATH1 qwords, %u PATH2 qwords\n",
                    frames.gs.vu1_qwords, frames.gs.vif1_qwords);
    }
    if (frames.failed) {
        return 1;
    }
    if (frame_test) {
        if (frames.ticks != frame_test_count || *frames.task_ticks != frame_test_count ||
            frames.submissions[0] != frame_test_count / 2 ||
            frames.submissions[1] != frame_test_count / 2 ||
            !frames.gs.gif_tags || !frames.gs.primitives) {
            std::fputs("The frame test did not complete the expected task steps and EE submissions.\n", stderr);
            return 1;
        }
        std::printf("%u engine frames in %.3f s, EE submissions per record: %u / %u\n",
                    frames.ticks, frames.elapsed, frames.submissions[0], frames.submissions[1]);
        std::printf("EE boot task steps: %u\n", *frames.task_ticks);
        std::printf("GS: %u GIF tags, %u OpenGL primitives, %u uploaded pixels\n",
                    frames.gs.gif_tags, frames.gs.primitives, frames.gs.uploaded_pixels);
    }
    return 0;
}
