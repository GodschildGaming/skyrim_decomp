// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11b1b80, Region11b1b80, Sink11b1b80, ReleaseWholePages, Unk_00, Handle01, shift, unk00, count, kPageSize: GUESS(low) STANDIN; the owner is unknown, a partial view with only what the code uses
// a_length, a_region, a_sink, a_start, a_value, a_zero, base, end, start: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a memory region; only the element count is used.
struct Region11b1b80
{
    std::uint64_t unk00[9];              // 00
    std::uint64_t count;                 // 48
};

// guess: receives a range of whole pages; the first slot is unknown.
class Sink11b1b80
{
public:
    virtual void Unk_00();  // 00

    // guess: takes a caller value, a zero, and the start and length of a page-aligned range.
    virtual void Handle01(std::uint32_t a_value, std::uint32_t a_zero, std::uint64_t a_start, std::uint64_t a_length);  // 01
};

class Owner11b1b80
{
public:
    static constexpr std::uint64_t kPageSize = 0x1000;

    // guess: when the region's span (its count scaled by the shift) holds at least one whole page, hands the page-aligned range to the sink.
    void ReleaseWholePages(Region11b1b80* a_region, Sink11b1b80* a_sink, std::uint32_t a_value);

    std::uint64_t shift;                 // 00
};
