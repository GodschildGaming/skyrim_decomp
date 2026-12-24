// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESFile_313ae0, ReadShortPair, ReadRecord28da90, ReadBytes, SwapShortPair, FileRecord28da90, SwapRecord28da90, chunkSize, swapsBytes, kFileRecordSize28da90: GUESS(low)
// unk000, unk2A4: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Opaque to these functions, which only read it as a whole.
struct FileRecord28da90;

constexpr std::uint32_t kFileRecordSize28da90 = 0x90;

void SwapRecord28da90(FileRecord28da90* a_record);  // callee at 0x28E6A0

// Swaps the bytes of both numbers.
inline void SwapShortPair(std::uint16_t* a_pair)
{
    // The file's numbers may be in the other byte order.
    a_pair[0] = _byteswap_ushort(a_pair[0]);
    // The file's numbers may be in the other byte order.
    a_pair[1] = _byteswap_ushort(a_pair[1]);
}

// Partial view of TESFile_313ae0: only the members these functions use.
class TESFile_313ae0
{
public:
    bool ReadBytes(void* a_data, std::uint32_t a_size);  // callee at 0x1CDD10
    bool ReadShortPair(std::uint16_t* a_pair);
    bool ReadRecord28da90(FileRecord28da90* a_record);

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t chunkSize;      // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    bool          swapsBytes;     // 2E9
};
static_assert(offsetof(TESFile_313ae0, swapsBytes) == 0x2E9, "swapsBytes offset");
