// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner10a9c00, Owner10a9c00::CopyBlocks, Owner10a9c00::unk00, Owner10a9c00::source, Owner10a9c00::unk18, Owner10a9c00::target, Block10a9c00, Block10a9c00::unk00, Block10a9c00::span, Block10a9c00::unk50, Span10a9c00, Span10a9c00::data, Span10a9c00::size, Span10a9c00::Assign10aa420, Source10a9c00, Source10a9c00::unk00, Source10a9c00::blocks, Target10a9c00, Target10a9c00::unk00, Target10a9c00::blocks, Target10a9c00::blockCount, a_data, a_size: GUESS(low) STANDIN; the owner, its two block lists and the block are unknown, a partial view of what the function touches
// destination, i, origin: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// A data pointer with a 32 bit size.
struct Span10a9c00
{
    // Not reconstructed here; guess: sets the span from a data pointer and a size.
    void Assign10aa420(const void* a_data, std::uint32_t a_size);

    const void* data;    // 00
    std::uint32_t size;  // 08
};

// One block of a list: eight untouched words, a span, then two untouched words.
struct Block10a9c00
{
    std::uint64_t unk00[8];  // 00
    Span10a9c00 span;        // 40
    std::uint64_t unk50[2];  // 50
};
static_assert(sizeof(Block10a9c00) == 0x60, "block size");
static_assert(offsetof(Block10a9c00, span) == 0x40, "span sits at 40");

// The object the owner copies from.
struct Source10a9c00
{
    std::uint64_t unk00[0x15];  // 00
    Block10a9c00* blocks;       // A8
};
static_assert(offsetof(Source10a9c00, blocks) == 0xA8, "blocks sits at A8");

// The object the owner copies into.
struct Target10a9c00
{
    std::uint64_t unk00[0x1A];  // 00
    Block10a9c00* blocks;       // D0
    std::int32_t blockCount;    // D8
};
static_assert(offsetof(Target10a9c00, blocks) == 0xD0, "blocks sits at D0");
static_assert(offsetof(Target10a9c00, blockCount) == 0xD8, "blockCount sits at D8");

class Owner10a9c00
{
public:
    // guess: copies spans. Does nothing without a target or a source; otherwise, for each block of the target in turn, sets the
    // block's span from the span of the source block at the same position.
    void CopyBlocks();  // compared: 0x10a9c00

    std::uint64_t unk00[2];  // 00
    Source10a9c00* source;   // 10
    std::uint64_t unk18[2];  // 18
    Target10a9c00* target;   // 28
};
static_assert(offsetof(Owner10a9c00, source) == 0x10, "source sits at 10");
static_assert(offsetof(Owner10a9c00, target) == 0x28, "target sits at 28");
