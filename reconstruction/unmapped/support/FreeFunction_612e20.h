// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; constants come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_7_o2.cpp:112
// kPersistent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the form flag of this name
// kActorCharacter: GUESS(low) STANDIN; the value of FormType::ActorCharacter
// QueryFlags612e20, value, FilterFormFlags612e20, kSavedFormFlags: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The form type of an actor.
constexpr std::uint32_t kActorCharacter = 62;
// The form flag of a persistent reference.
constexpr std::uint32_t kPersistent = 1 << 10;
// The form flags that this filter keeps: the low half of the word.
constexpr std::uint32_t kSavedFormFlags = 0xFFFF;

// A set of form flags, returned by value.
struct QueryFlags612e20
{
    explicit QueryFlags612e20(std::uint32_t a_value) : value(a_value) {}

    std::uint32_t value;  // 00
};
static_assert(sizeof(QueryFlags612e20) == 4, "QueryFlags612e20 size");

// Returns the low form flags without the masked ones.
QueryFlags612e20 FilterFormFlags612e20(
    std::uint32_t a_flags, std::uint32_t a_mask, std::uint32_t a_formType, bool a_clearActorFlag);
