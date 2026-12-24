// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerec8700, Ownerec8700::Function, Ownerec8700::levels, Ownerec8700::slots, Ownerec8700::depth, Ownerec8700::unkA4, Ownerec8700::current, LevelSlotec8700, LevelSlotec8700::node, LevelSlotec8700::unk08, NodeBlockec8700, NodeBlockec8700::items, NodeBlockec8700::unk3F8, NodeBlockec8700::sizeAndFlag, Elementec8700, TreeStateec8700, TreeStateec8700::unk00, TreeStateec8700::unk08, TreeStateec8700::searcher, SearcherStateec8700, SearcherStateec8700::unk00, SearcherStateec8700::depth, SearcherStateec8700::Functionecb020, g_treeState331b4c0, kLevelCountec8700, kItemCountec8700, kSizeMaskec8700: GUESS(low); partial views, only what the code uses is declared
// argument, block, item, out, position, sharedDepth, slot: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Ownerec8700;

// guess: number of levels the position keeps.
static const std::uint32_t kLevelCountec8700 = 8;
// guess: number of item slots a block holds before its count word.
static const std::uint32_t kItemCountec8700 = 127;
// guess: the block's count word keeps the count in its low 31 bits.
static const std::uint32_t kSizeMaskec8700 = 0x7FFFFFFFu;

// Element type the position hands out; not described here.
struct Elementec8700;

// guess: block of item pointers followed by a count word.
struct NodeBlockec8700
{
    Elementec8700* items[kItemCountec8700];  // 00
    std::uint32_t unk3F8;
    std::uint32_t sizeAndFlag;  // 3FC
};

// guess: one level of the position: the block it is in.
struct LevelSlotec8700
{
    NodeBlockec8700* node;  // 00
    std::uint64_t unk08;
};

// guess: the part of the shared state that the position is checked against; its member function is not reconstructed here.
struct SearcherStateec8700
{
    std::uint32_t unk00[7];
    std::uint32_t depth;  // 1C

    // Not reconstructed here; guess: updates the position for the given argument and reports whether it did.
    bool Functionecb020(Ownerec8700* position, std::uint64_t argument);
};

// guess: shared state reached through a global pointer.
struct TreeStateec8700
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    SearcherStateec8700 searcher;  // 10
};

extern TreeStateec8700* g_treeState331b4c0;

class Ownerec8700
{
public:
    // Asks the searcher of the shared state to update this position for the argument.
    // When it reports success and this position's depth equals the shared state's depth, takes the block of the last level and its slot number.
    // When that slot number is below the block's count, stores the item of that slot in the current member and in the out slot and returns true.
    // Otherwise returns false.
    bool Function(std::uint64_t argument, Elementec8700** out);

    LevelSlotec8700 levels[kLevelCountec8700];  // 00
    std::uint32_t slots[kLevelCountec8700];      // 80
    std::uint32_t depth;                         // A0
    std::uint32_t unkA4;
    Elementec8700* current;  // A8
};
