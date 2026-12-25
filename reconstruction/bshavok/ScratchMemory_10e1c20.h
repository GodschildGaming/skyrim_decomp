// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScratchMemory_10e1c20, Free, FreeOwn, unk00, begin, unk80, end, a_memory, a_size: GUESS(low); memory taken from a block of its own first and from the game heap after that
// MemoryManager: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <cstddef>
#include <cstdint>

template <int Use>
class ScratchMemory_10e1c20
{
public:
    void Free(void* a_memory, int a_size);
    void FreeOwn(void* a_memory, std::ptrdiff_t a_size);  // callee at 0x10e3ab0

    std::uint64_t unk00[15];  // 00
    std::uint8_t* begin;      // 78
    std::uint64_t unk80[4];   // 80
    std::uint8_t* end;        // A0
};
static_assert(offsetof(ScratchMemory_10e1c20<1>, begin) == 0x78, "begin offset");
static_assert(offsetof(ScratchMemory_10e1c20<1>, end) == 0xA0, "end offset");
