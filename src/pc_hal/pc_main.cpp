#include "pc_app.hpp"
#include "pc_hal_stubs.hpp"
#include "pc_runtime_memory.hpp"

#include <cstdio>
#include <cwchar>
#include <filesystem>
#include <string_view>

namespace {

pc_hal::FrameCallback frame_callback = nullptr;
void* frame_context = nullptr;

constexpr int smoke_frames = 4;

bool count_smoke_frame(pc_hal::FrameTime, void* context) noexcept
{
    auto& count = *static_cast<int*>(context);
    return ++count < smoke_frames;
}

} // namespace

void pc_hal::pc_set_frame_callback(FrameCallback callback, void* context) noexcept
{
    frame_callback = callback;
    frame_context = context;
}

int wmain(int argc, wchar_t* argv[])
{
    const bool smoke_test = argc > 1 && std::wstring_view{argv[1]} == L"--smoke-test";
    if (argc != (smoke_test ? 3 : 2)) {
        std::fputs("Usage: pc_app.exe [--smoke-test] <path-to-ELF>\n", stderr);
        return 2;
    }

    const std::filesystem::path elf_path{argv[smoke_test ? 2 : 1]};
    if (!bleach::pc::load_elf32_data(elf_path)) {
        std::fwprintf(stderr, L"Failed to load MIPS ELF32 data from \"%ls\".\n", elf_path.c_str());
        return 1;
    }

    // Start the HAL clock before dispatching frames. Other stubs initialize on use.
    (void)pc_hal::monotonic_microseconds();

    int frame_count = 0;
    if (smoke_test) {
        pc_hal::pc_set_frame_callback(count_smoke_frame, &frame_count);
    }

    const int result = pc_hal::run_window(
        L"PC Runtime", 640, 480,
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
    return 0;
}
