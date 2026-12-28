#include "pc_audio_commands.hpp"

#include "game_main_loop_layouts.hpp"
#include "pc_fs_provider.hpp"
#include "pc_runtime_memory.hpp"

#include <algorithm>
#include <bit>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <string_view>
#include <utility>

namespace pc_hal {
namespace {

constexpr std::size_t stereo_frame_bytes = 2 * sizeof(std::int16_t);
bool mono_output = false;
AudioCommandPlayer* player = nullptr;
bool audio_trace() noexcept
{
    const char* value = std::getenv("PC_AUDIO_TRACE");
    return value && std::string_view(value) == "1";
}
constexpr unsigned int bgm_start_opcode = 2;
constexpr unsigned int bgm_stop_opcode = 3;
static_assert(std::endian::native == std::endian::little);

std::uint32_t read_le(const char* bytes, std::size_t count) noexcept
{
    std::uint32_t value = 0;
    for (std::size_t i = 0; i < count; ++i) {
        value |= static_cast<std::uint32_t>(static_cast<unsigned char>(bytes[i])) << (8 * i);
    }
    return value;
}

using Bytes = std::span<const std::byte>;

Bytes slice(Bytes data, std::size_t offset, std::size_t size) noexcept
{
    return offset <= data.size() && size <= data.size() - offset ? data.subspan(offset, size) : Bytes{};
}

uint32_t word(Bytes data, std::size_t offset, std::size_t size = 4) noexcept
{
    const auto bytes = slice(data, offset, size);
    return bytes.empty() ? 0 : read_le(reinterpret_cast<const char*>(bytes.data()), size);
}

bool tag(Bytes bytes, std::string_view type) noexcept
{
    return bytes.size() >= type.size() && std::memcmp(bytes.data(), type.data(), type.size()) == 0;
}

Bytes archive_part(Bytes resource, unsigned entry, unsigned part) noexcept
{
    const auto start = word(resource, entry * 16 + 8);
    const auto archive = slice(resource, start, word(resource, entry * 16 + 4));
    if (!start || part >= word(archive, 0)) {
        return {};
    }
    return slice(archive, word(archive, 4 + part * 8), word(archive, 8 + part * 8));
}

Bytes bank_chunk(Bytes hd, unsigned field, std::string_view type) noexcept
{
    if (hd.size() < 0x34 || !tag(hd, "IECSsreV") || !tag(hd.subspan(0x10), "IECSdaeH")) {
        return {};
    }
    const auto offset = word(hd, field);
    const auto chunk = slice(hd, offset, word(hd, std::size_t{offset} + 8));
    return chunk.size() >= 16 && tag(chunk, type) ? chunk : Bytes{};
}

Bytes bank_entry(Bytes chunk, unsigned index, std::size_t bytes) noexcept
{
    if (chunk.empty() || index > word(chunk, 12) || index >= (chunk.size() - 16) / 4) {
        return {};
    }
    const auto offset = word(chunk, 16 + index * 4);
    return offset >= 16 ? slice(chunk, offset, bytes) : Bytes{};
}

struct DecodedSample {
    std::vector<int16_t> pcm;
    std::size_t loop = 0;
};

// SPU-ADPCM blocks have a predictor/shift byte, a flag byte and 28 low-first
// nibbles. The history persists across blocks and is clamped to PCM16.
DecodedSample decode_adpcm(Bytes body)
{
    constexpr int filters[][2]{{0, 0}, {60, 0}, {115, -52}, {98, -55}, {122, -60}};
    DecodedSample result;
    int previous = 0, older = 0;
    std::size_t loop_start = 0;
    for (std::size_t offset = 0; offset + 16 <= body.size(); offset += 16) {
        const auto control = word(body, offset, 1);
        const auto flags = word(body, offset + 1, 1);
        auto filter = control >> 4;
        auto shift = control & 15;
        if (filter >= std::size(filters)) {
            filter = 0;
        }
        if (shift > 12) {
            shift = 9;
        }
        if (flags & 4) {
            loop_start = result.pcm.size();
        }
        if ((flags & 7) == 7) {
            break; // Silent terminal block.
        }
        for (unsigned index = 0; index < 28; ++index) {
            const auto packed = word(body, offset + 2 + index / 2, 1);
            const int nibble = static_cast<int>((packed >> (4 * (index % 2))) & 15);
            const int residual = ((nibble < 8 ? nibble : nibble - 16) * 4096) >> shift;
            const int prediction = (filters[filter][0] * previous + filters[filter][1] * older + 32) >> 6;
            older = previous;
            previous = std::clamp(residual + prediction, -32768, 32767);
            result.pcm.push_back(static_cast<int16_t>(previous));
        }
        if (flags & 1) {
            result.loop = (flags & 2) ? loop_start : result.pcm.size();
            return result;
        }
    }
    result.loop = result.pcm.size();
    return result;
}

// Leave the stream at the start of the PCM payload, within the RIFF boundary.
std::uint32_t find_pcm_data(std::ifstream& file)
{
    if (!file.is_open()) {
        return 0;
    }
    file.seekg(0, std::ios::end);
    const auto file_size = file.tellg();
    file.seekg(0);
    char riff[12];
    if (!file.read(riff, sizeof(riff)) || std::string_view(riff, 4) != "RIFF" ||
        std::string_view(riff + 8, 4) != "WAVE") {
        return 0;
    }
    const auto end = std::streamoff{8} + read_le(riff + 4, 4);
    if (end > file_size) {
        return 0;
    }

    bool pcm_format = false;
    for (std::streamoff offset = sizeof(riff); offset <= end - 8;) {
        char chunk[8];
        if (!file.read(chunk, sizeof(chunk))) {
            return 0;
        }
        const auto size = read_le(chunk + 4, 4);
        offset += std::streamoff{sizeof(chunk)} + std::streamoff{size} + (size & 1u);
        if (offset > end) {
            return 0;
        }
        const std::string_view id(chunk, 4);
        if (id == "fmt ") {
            char format[16];
            if (size < sizeof(format) || !file.read(format, sizeof(format)) ||
                read_le(format, 2) != 1 || read_le(format + 2, 2) != 2 ||
                read_le(format + 4, 4) != audio_sample_rate ||
                read_le(format + 8, 4) != audio_sample_rate * stereo_frame_bytes ||
                read_le(format + 12, 2) != stereo_frame_bytes || read_le(format + 14, 2) != 16) {
                return 0;
            }
            pcm_format = true;
        } else if (id == "data") {
            return pcm_format && size % stereo_frame_bytes == 0 ? size : 0;
        }
        file.seekg(offset);
    }
    return 0;
}

} // namespace

AudioCommandPlayer::AudioCommandPlayer(const LocalFileProvider& files) noexcept : files_(files)
{
    player = this;
}

AudioCommandPlayer::~AudioCommandPlayer()
{
    player = nullptr;
}

bool AudioCommandPlayer::init_ee_settings(std::span<std::byte> storage)
{
    using namespace bleach::pc;
    // The audio startup at 0x00132804 publishes both entries of CFC resource 0x115.
    settings_ = files_.read_resource(0x115);
    tried_settings_ = true;
    const auto cue_offset = word(settings_, 8);
    const auto stream_offset = word(settings_, 24);
    if (cue_offset < 32 || stream_offset < 32 || settings_.size() > storage.size() ||
        slice(settings_, cue_offset, word(settings_, 4)).size() < 0x1c ||
        slice(settings_, stream_offset, word(settings_, 20)).size() < 0x10) {
        return false;
    }
    const auto address = try_ee_address(storage.data());
    if (!address || *address < image_end || *address >= ram_end || settings_.size() > ram_end - *address ||
        map_bytes(*address, settings_.size()).data() != storage.data()) {
        return false;
    }
    std::ranges::copy(settings_, storage.begin());
    *ee_data_pointer<EeAddress>(0x00340730u) = *address + cue_offset;
    *ee_data_pointer<EeAddress>(0x0034073Cu) = *address + stream_offset;
    return true;
}

void set_audio_mono(bool enabled) noexcept
{
    mono_output = enabled;
}

void set_bgm_paused(bool paused) noexcept
{
    if (player) player->bgm_paused_ = paused;
}

void set_bgm_volume(int32_t volume) noexcept
{
    if (player) player->bgm_gain_ = std::clamp(volume, 0, 128) / 128.0f;
}

void AudioCommandPlayer::start_bgm(unsigned int resource)
{
    bgm_paused_ = false;
    bgm_gain_ = 1.0f;
    if (!audio_output_available()) {
        std::fprintf(stderr, "EE BGM %u requires an available WaveOut device.\n", resource);
        return;
    }
    const auto path = "cdrom0:\\audio\\bgm\\" + std::to_string(resource) + ".wav";
    auto next = files_.open(path);
    const auto bytes = find_pcm_data(next);
    if (bytes == 0) {
        std::fprintf(stderr, "EE BGM %u: missing or invalid stereo 48 kHz PCM16 WAV (%s).\n",
                     resource, path.c_str());
        return;
    }
    bgm_ = std::move(next);
    unread_bytes_ = bytes;
}

void AudioCommandPlayer::retain_bank(unsigned index, unsigned kind)
{
    auto& bank = banks_[index];
    if (!bank.loaded()) {
        const auto* slot = bleach::pc::ee_data_pointer<game_main_loop::AudioResourceSlot>(
            0x00320910u + index * sizeof(game_main_loop::AudioResourceSlot));
        bank.resource = files_.read_resource(static_cast<uint16_t>(slot->resource_id >> 16));
        const auto entry = slot->resource_id & 0xffff;
        if (!tag(archive_part(bank.resource, entry, 0), "IECSsreV") ||
            archive_part(bank.resource, entry, 1).empty()) {
            std::fprintf(stderr, "EE sound bank %u is missing its HD or BD payload.\n", index);
            bank.resource.clear();
            return;
        }
    }
    ++bank.references[kind];
}

void AudioCommandPlayer::release_bank(unsigned index, unsigned kind) noexcept
{
    auto& bank = banks_[index];
    if (bank.references[kind]) {
        --bank.references[kind];
    }
    if (bank.loaded() && bank.references == std::array<unsigned, 3>{}) {
        bank.resource = {};
        for (auto& voice : voices_) {
            if (voice.bank == index) {
                voice.handle = 0;
            }
        }
    }
}

uint32_t AudioCommandPlayer::play_effect(uint32_t effect) noexcept
{
    if (!effect || !audio_output_available()) {
        return 0;
    }
    try {
        if (!tried_settings_) {
            settings_ = files_.read_resource(0x115);
            tried_settings_ = true;
        }
        const auto settings = slice(settings_, word(settings_, 8), word(settings_, 4));
        const auto count = word(settings, 12, 2);
        if (effect > count) {
            return 0;
        }
        const std::size_t table = word(settings, 0);
        const auto row = word(settings, table + (effect - 1) * 2, 2);
        if (!row) {
            return 0;
        }
        const auto cue = slice(settings, table + count * 2 + (row - 1) * 16, 16);
        if (cue.empty()) {
            return 0;
        }
        const auto bank_index = word(cue, 6, 2);
        if (audio_trace()) {
            std::fprintf(stderr, "EE SFX cue=%u bank=%u loaded=%u\n", effect, bank_index,
                         static_cast<unsigned>(bank_index < banks_.size() && banks_[bank_index].loaded()));
        }
        if (bank_index >= banks_.size() || !banks_[bank_index].loaded()) {
            return 0;
        }
        const auto* slot = bleach::pc::ee_data_pointer<game_main_loop::AudioResourceSlot>(
            0x00320910u + bank_index * sizeof(game_main_loop::AudioResourceSlot));
        const auto entry = slot->resource_id & 0xffff;
        const auto hd = archive_part(banks_[bank_index].resource, entry, 0);
        const auto bd = archive_part(banks_[bank_index].resource, entry, 1);
        const auto programs = bank_chunk(hd, 0x24, "IECSgorP");
        const auto sets = bank_chunk(hd, 0x28, "IECStesS");
        const auto samples = bank_chunk(hd, 0x2c, "IECSlpmS");
        const auto waves = bank_chunk(hd, 0x30, "IECSigaV");
        const auto program = bank_entry(programs, word(cue, 8, 1), 36);
        if (program.empty()) {
            return 0;
        }
        const auto note = word(cue, 10, 1);
        const auto velocity = word(cue, 12, 1);
        const auto program_offset = static_cast<std::size_t>(program.data() - programs.data());
        const auto layers = slice(programs, program_offset + word(program, 0),
                                  word(program, 4, 1) * word(program, 5, 1));
        const auto stride = word(program, 5, 1);
        if (stride < 20) {
            return 0;
        }
        const auto handle = next_handle_;
        if (++next_handle_ == 0) {
            ++next_handle_;
        }
        bool started = false;
        for (std::size_t offset = 0; offset < layers.size(); offset += stride) {
            const auto layer = layers.subspan(offset, stride);
            if (note < word(layer, 2, 1) || note > word(layer, 4, 1)) {
                continue;
            }
            const auto set = bank_entry(sets, word(layer, 0, 2), 4);
            if (set.empty() || velocity < word(set, 1, 1) || velocity > word(set, 2, 1)) {
                continue;
            }
            const auto indices = slice(sets, (set.data() - sets.data()) + 4, word(set, 3, 1) * 2);
            for (std::size_t i = 0; i < indices.size(); i += 2) {
                const auto sample = bank_entry(samples, word(indices, i, 2), 18);
                if (sample.empty() || velocity < word(sample, 2, 1) || velocity > word(sample, 4, 1)) {
                    continue;
                }
                const auto wave = bank_entry(waves, word(sample, 0, 2), 8);
                const auto rate = word(wave, 4, 2);
                const auto begin = word(wave, 0);
                if (!rate || begin >= bd.size() || begin % 16) {
                    continue;
                }
                auto end = bd.size();
                for (unsigned w = 0; w < (waves.size() - 16) / 4 && w <= word(waves, 12); ++w) {
                    const auto other = bank_entry(waves, w, 8);
                    const auto next = word(other, 0);
                    if (next > begin && next < end) {
                        end = next;
                    }
                }
                auto decoded = decode_adpcm(bd.subspan(begin, end - begin));
                if (decoded.pcm.empty()) {
                    continue;
                }
                auto voice = std::ranges::find(voices_, 0u, &Voice::handle);
                if (voice == voices_.end()) {
                    return started ? handle : 0;
                }
                const auto semitones = static_cast<int>(note) - static_cast<int>(word(sample, 11, 1)) +
                                       static_cast<int8_t>(word(layer, 18, 1));
                const auto detune = static_cast<int8_t>(word(sample, 12, 1)) +
                                    static_cast<int8_t>(word(layer, 19, 1));
                const double step = rate * std::exp2((semitones + detune / 100.0) / 12) / audio_sample_rate;
                const float volume = (word(cue, 4, 1) / 127.f) * (word(program, 6, 1) / 127.f) *
                                     (word(layer, 16, 1) / 127.f) * (word(sample, 16, 1) / 128.f);
                const auto pan = std::clamp(static_cast<int>(word(sample, 13, 1) + word(program, 7, 1) +
                                                             word(layer, 17, 1)) - 128, 0, 127);
                *voice = {std::move(decoded.pcm), decoded.loop, 0, step,
                          volume * std::min(1.f, (127 - pan) / 63.f),
                          volume * std::min(1.f, pan / 64.f), handle, bank_index};
                started = true;
            }
        }
        return started ? handle : 0;
    } catch (const std::exception&) {
        return 0;
    }
}

uint32_t AudioCommandPlayer::effect_active(uint32_t handle) const noexcept
{
    return std::ranges::find(voices_, handle, &Voice::handle) != voices_.end() ? handle : 0;
}

void AudioCommandPlayer::stop_effect(uint32_t handle) noexcept
{
    for (auto& voice : voices_) {
        if (voice.handle == handle) {
            voice.handle = 0;
        }
    }
}

void AudioCommandPlayer::submit_audio() noexcept
{
    while (audio_pcm_ready()) {
        if (!pending_samples_) {
            const auto playing = std::ranges::any_of(voices_, [](const auto& voice) { return voice.handle != 0; });
            if (!playing && (bgm_paused_ || !unread_bytes_)) {
                break;
            }
            pcm_.fill(0);
            auto bytes = bgm_paused_ ? 0 : std::min(unread_bytes_, pcm_.size() * sizeof(pcm_[0]));
            if (bytes && !bgm_.read(reinterpret_cast<char*>(pcm_.data()), bytes)) {
                std::fputs("Failed to read EE BGM payload.\n", stderr);
                pcm_.fill(0);
                bytes = 0;
                unread_bytes_ = 0;
            } else {
                unread_bytes_ -= bytes;
            }
            if (!unread_bytes_ && bgm_.is_open()) {
                bgm_.close();
            }
            pending_samples_ = playing ? pcm_.size() : bytes / sizeof(pcm_[0]);
            for (std::size_t i = 0; i < pending_samples_; i += 2) {
                float left = pcm_[i] * bgm_gain_, right = pcm_[i + 1] * bgm_gain_;
                for (auto& voice : voices_) {
                    if (!voice.handle) {
                        continue;
                    }
                    const auto frame = static_cast<std::size_t>(voice.position);
                    const auto end = voice.samples.size();
                    const auto next = frame + 1 < end ? frame + 1 : std::min(voice.loop, end - 1);
                    const auto sample = voice.samples[frame] +
                        (voice.samples[next] - voice.samples[frame]) * (voice.position - frame);
                    left += static_cast<float>(sample) * voice.left;
                    right += static_cast<float>(sample) * voice.right;
                    voice.position += voice.step;
                    if (voice.position >= end) {
                        if (voice.loop < end) {
                            voice.position = voice.loop + std::fmod(voice.position - end, end - voice.loop);
                        } else {
                            voice.handle = 0;
                        }
                    }
                }
                if (mono_output) {
                    left = right = (left + right) * 0.5f;
                }
                pcm_[i] = static_cast<int16_t>(std::clamp(left, -32768.f, 32767.f));
                pcm_[i + 1] = static_cast<int16_t>(std::clamp(right, -32768.f, 32767.f));
            }
        }
        if (!queue_audio_pcm(std::span{pcm_}.first(pending_samples_))) {
            return;
        }
        pending_samples_ = 0;
    }
}

bool AudioCommandPlayer::drain_commands()
{
    using namespace game_main_loop;
    using bleach::pc::ee_data_pointer;
    using Commands = AudioCommand[audio_command_count];
    auto& indices = *ee_data_pointer<AudioCommandIndices>(0x00340734);
    auto& bgm_resource = *ee_data_pointer<int32_t>(0x00340220);
    const auto write_index = indices.write_index;
    if (write_index >= audio_command_count || indices.read_index >= audio_command_count) {
        return false;
    }
    const auto& commands = *ee_data_pointer<Commands>(0x0035AAC0);
    while (indices.read_index != write_index) {
        const auto& command = commands[indices.read_index];
        const auto index = command.resource_index;
        if (audio_trace()) {
            std::fprintf(stderr, "EE audio ring slot=%u opcode=%u resource=%u\n",
                         static_cast<unsigned>(indices.read_index), static_cast<unsigned>(command.opcode),
                         static_cast<unsigned>(index));
        }
        switch (command.opcode) {
        case 0: case 1: case 4: case 5: case 6: case 7: {
            if (index >= banks_.size()) {
                return false;
            }
            const auto kind = command.opcode < 2 ? 0 : command.opcode / 2 - 1;
            const auto fixed = kind ? &fixed_banks_[kind - 1] : nullptr;
            if (!(command.opcode & 1) && (!fixed || *fixed == -1 || *fixed == index)) {
                retain_bank(index, kind);
                if (fixed && banks_[index].references[kind]) {
                    *fixed = index;
                }
            } else if ((command.opcode & 1) && (!fixed || *fixed == index)) {
                release_bank(index, kind);
                if (fixed && !banks_[index].references[kind]) {
                    *fixed = -1;
                }
            }
            break;
        }
        case bgm_start_opcode:
            // The menu polls the resource acknowledged by the EE dispatcher.
            // Keep that state even when the local audio output is silent.
            bgm_resource = index;
            start_bgm(index);
            break;
        case bgm_stop_opcode:
            bgm_resource = -1;
            bgm_ = {};
            unread_bytes_ = 0;
            break;
        default:
            std::fprintf(stderr, "EE audio opcode %u has no Win32 playback mapping.\n",
                         static_cast<unsigned int>(command.opcode));
        }
        indices.read_index = (indices.read_index + 1u) % audio_command_count;
    }
    return true;
}

bool AudioCommandPlayer::func_00132D00()
{
    if (!drain_commands()) {
        return false;
    }
    submit_audio();
    return true;
}

} // namespace pc_hal

extern "C" uint32_t func_001325A0(uint32_t effect) noexcept
{
    const auto handle = pc_hal::player ? pc_hal::player->play_effect(effect) : 0;
    if (pc_hal::audio_trace()) {
        std::fprintf(stderr, "EE SFX 001325A0 effect=%u handle=%u\n", effect, handle);
    }
    return handle;
}

extern "C" uint32_t func_00131C60(uint32_t handle) noexcept
{
    return pc_hal::player ? pc_hal::player->effect_active(handle) : 0;
}

extern "C" void func_00131C50(uint32_t handle) noexcept
{
    if (pc_hal::player) {
        pc_hal::player->stop_effect(handle);
    }
}
