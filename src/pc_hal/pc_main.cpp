#include "pc_app.hpp"
#include "pc_audio_commands.hpp"
#include "pc_fs_provider.hpp"
#include "pc_hal_stubs.hpp"
#include "pc_gs.hpp"
#include "pc_memcard.hpp"
#include "pc_runtime_memory.hpp"
#include "pc_tasks.hpp"
#include "game_main_loop_layouts.hpp"

#include <algorithm>
#include <array>
#include <cstdio>
#include <filesystem>
#include <optional>
#include <string_view>
#include <utility>
#include <vector>

extern "C" void func_0012ABD0(int32_t param_1);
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
extern "C" void func_00149AB0(uint32_t, uint16_t);
extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint16_t, uint16_t, uint32_t, uint32_t);

namespace {

pc_hal::FrameCallback frame_callback = nullptr;
void* frame_context = nullptr;
constexpr int smoke_frames = 4;
constexpr uint32_t frame_test_count = 60;
constexpr ee_address_t engine_heap_base = 0x00400000;
constexpr uint32_t engine_heap_size = 0x00400000;
constexpr uint32_t task_heap_size = 0x00100000;
constexpr ee_address_t first_task_code = 0x0023B690;
constexpr uint32_t task_payload_offset = 0x40;
constexpr ee_address_t callback_pool_base = 0x00800000;
constexpr ee_address_t frame_buffer_base = 0x00900000;
constexpr uint32_t frame_buffer_size = 0x00200000;
constexpr ee_address_t upload_buffer_base = frame_buffer_base + 2 * frame_buffer_size;
constexpr uint32_t upload_buffer_size = 0x2000; // Allocation in 0x0012F490.
constexpr ee_address_t resource_index_base = upload_buffer_base + upload_buffer_size;
constexpr uint32_t resource_index_size = 0x6000;
constexpr ee_address_t resource_requests_base = resource_index_base + resource_index_size;
constexpr std::size_t resource_request_count = 128;
using ResourceRequest = std::array<uint32_t, 5>;
static_assert(resource_requests_base + resource_request_count * sizeof(ResourceRequest) <= bleach::pc::ram_end);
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
    static_assert(engine_heap_base + engine_heap_size <= callback_pool_base);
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
    auto& arena = *ee_data_pointer<ee_address_t>(0x0034081C);
    auto& head = *ee_data_pointer<ee_address_t>(0x00340820);
    head = 0;
    *ee_data_pointer<ee_address_t>(0x00340824) = 0;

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
    ee_address_t limit;
};

std::span<const std::byte> read_frame_dma(std::uint32_t address, std::size_t size,
                                         const void* context) noexcept
{
    // Normalize the EE uncached main-memory alias.
    if ((address & 0xe0000000u) == 0x20000000u) {
        address &= 0x1fffffffu;
    }
    if (address < bleach::pc::image_start || address >= bleach::pc::ram_end ||
        size > bleach::pc::ram_end - address) {
        return {};
    }

    const auto& frame = *static_cast<const FrameDmaMemory*>(context);
    const auto overlaps = [&](ee_address_t begin, ee_address_t end) {
        return address < end && address + size > begin;
    };
    if (overlaps(frame.begin, frame.limit) &&
        (address < frame.begin || address >= frame.end || size > frame.end - address)) {
        return {};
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
    frames.elapsed = time.elapsed_seconds;
    if (frames.test && frames.ticks == frame_test_count) {
        return false;
    }

    if (!frames.audio.func_00132D00()) {
        std::fputs("Invalid EE audio command indices.\n", stderr);
        frames.failed = true;
        return false;
    }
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
    pc_hal::update_ee_pads();
    const bool tasks_ok = bleach::pc::func_0013EF50();
#ifdef BLEACH_HAS_RECOMP_FALLBACK
    const bool fallback_ok = !bleach::pc::fallback::take_child_failure();
#else
    const bool fallback_ok = true;
#endif
    if (!tasks_ok || !fallback_ok) {
        std::fputs("EE task dispatch failed.\n", stderr);
        frames.failed = true;
        return false;
    }
    // Advance the EE fade effects after the tasks and before building the GIF chain.
    func_0012B670();
    func_0012ABD0(static_cast<int32_t>(++frames.ticks));

    unsigned int ready_count = 0;
    for (std::size_t i = 0; i < frames.records->size(); ++i) {
        auto& record = (*frames.records)[i];
        if (!record.ready) {
            continue;
        }
        const int32_t packet_size = *bleach::pc::ee_data_pointer<int32_t>(0x0034064Cu);
        const auto begin = record.buffer_begin;
        if (packet_size <= 0 || packet_size % 16 != 0 ||
            record.buffer_limit <= begin ||
            static_cast<uint32_t>(packet_size) > record.buffer_limit - begin ||
            record.cursor_after_callbacks <= begin ||
            record.cursor_after_callbacks >= begin + static_cast<uint32_t>(packet_size)) {
            std::fputs("Invalid EE frame packet bounds.\n", stderr);
            frames.failed = true;
            return false;
        }
        pc_hal::GsFrameStats stats{};
        const FrameDmaMemory memory{begin, record.cursor_after_callbacks, record.buffer_limit};
        if (!pc_hal::draw_gs_frame(begin, record.cursor_after_callbacks,
                                   record.value_16, record.value_18, read_frame_dma, &memory, stats)) {
            std::fprintf(stderr, "Invalid DMA/GIF chain in EE frame %u, record %zu.\n",
                         frames.ticks, i);
            frames.failed = true;
            return false;
        }
        frames.gs.gif_tags += stats.gif_tags;
        frames.gs.primitives += stats.primitives;
        frames.gs.uploaded_pixels += stats.uploaded_pixels;
        ++ready_count;
        ++frames.submissions[i];
        record.ready = 0;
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
            memory_card.emplace();
        }
        frames.records = init_ee_frame_buffers();
        frames.task_ticks = init_ee_tasks(frame_test);
        if (!frames.task_ticks) {
            std::fputs("Failed to initialize the EE task arena and first task.\n", stderr);
            return 1;
        }
        pc_hal::pc_set_frame_callback(dispatch_engine_frame, &frames);
    }

    const int result = pc_hal::run_window(
        L"Bleach: Blade Battlers 2nd - PC Port", 640, 480,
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
