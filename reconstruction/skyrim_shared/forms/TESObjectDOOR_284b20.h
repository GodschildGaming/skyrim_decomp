// Source exposure: mixed (community headers; sibling game-code names and body, through reconstruction/bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; partial declarations follow reconstruction/skyrim_shared/forms/TESObjectDOOR.h and the append step is adapted from the sibling BSTArray::Add body, through the shared array of reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR, TESObjectDOOR::randomTeleports, TESForm, TESForm::formType, TESObjectCELL, TESObjectCELL::cellFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectDOOR::Function284b20, a_space, unk00, unk1B, kFormTypeCell, kFormTypeWorldSpace, kCellInterior, kNoTeleportIndex, kRandomTeleportContext, context, found, spaces, count: GUESS(low)
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); the body stands in reconstruction/bscore/BSTArray_3aa130.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

// Form type of a cell.
constexpr std::uint8_t kFormTypeCell = 0x3C;
// Form type of a worldspace.
constexpr std::uint8_t kFormTypeWorldSpace = 0x47;
// Cell flag that marks an interior.
constexpr std::uint8_t kCellInterior = 1;
// Position that stands for a space that is not listed yet.
constexpr std::uint32_t kNoTeleportIndex = 0xFFFFFFFF;
// Allocation context used while the list grows.
constexpr std::uint32_t kRandomTeleportContext = 0x65;

// The part of a form that this list reads.
class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

// The part of a cell that this list reads.
class TESObjectCELL : public TESForm
{
public:
    std::uint8_t unk1B[0x25];  // 1B
    std::uint8_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags offset");

// The part of a door form that holds its random teleport destinations.
class TESObjectDOOR
{
public:
    void Function284b20(TESForm* a_space);  // compared: 0x284b20

    std::uint8_t                               unk00[0xB8];      // 00
    BSTArray<TESForm*, BSTArrayHeapAllocator> randomTeleports;  // B8
};
static_assert(offsetof(TESObjectDOOR, randomTeleports) == 0xB8, "random teleports offset");
