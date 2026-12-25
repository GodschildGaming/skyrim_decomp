// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, BGSBaseAlias: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESQuest::aliases: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBaseAlias::Function3dffb0: GUESS(low); named as in the unit BGSBaseAlias_3dffb0
// BSTArray3d3340, BSTArray3d3340::begin, BSTArray3d3340::end, BSTArray3d3340::data, BSTArray3d3340::capacity, BSTArray3d3340::unk0C, BSTArray3d3340::size, BSTArray3d3340::unk14: GUESS(low) STANDIN; an engine array
// TESQuest::HasAliasWithValue, TESQuest::unk00, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSBaseAlias
{
public:
    // The number that a global table keeps for this alias.
    std::uint32_t Function3dffb0() const;  // callee at 0x3dffb0
};

template <class T>
struct BSTArray3d3340
{
    T* begin() const { return size ? data : nullptr; }
    T* end() const { return size ? data + size : nullptr; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

class TESQuest
{
public:
    bool HasAliasWithValue(std::uint32_t a_value) const;

    std::uint8_t                  unk00[0x58];  // 00
    BSTArray3d3340<BGSBaseAlias*> aliases;      // 58
};
static_assert(offsetof(TESQuest, aliases) == 0x58, "TESQuest::aliases offset");
