// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1491e50, Function1492730, Find14966d0, a_list, a_name, a_restricted, IsOpen1491e50, isMarked, isKnown, entry: GUESS(low) STANDIN; what the lists hold is not known
// kModeMask, kModeUnrestricted, kModeAlways: GUESS(low) STANDIN; the two low bits of the flags decide who may look something up
// TaggedStringList, Function1496840: GUESS(low); declared in the included header
// Obj17c0500::g_unk33d37b8: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "FreeFunction_1496840.h"
#include "Obj17c0500.h"

// The values of the two low bits of a list's flags at which it can be searched.
constexpr std::uint32_t kModeMask = 3;
constexpr std::uint32_t kModeUnrestricted = 2;
constexpr std::uint32_t kModeAlways = 3;

// Finds a_name in another table of the list; null if it is not there.
const void* Find14966d0(const TaggedStringList* a_list, const char* a_name);  // callee at 0x14966d0

// Tells whether a_list can be searched by a caller that is restricted or not.
inline bool IsOpen1491e50(const TaggedStringList* a_list, bool a_restricted)
{
    return (a_list->flags & kModeMask) == kModeAlways || (!a_restricted && (a_list->flags & kModeMask) == kModeUnrestricted);
}

bool Function1491e50(const TaggedStringList* a_list, const BSFixedString& a_name, bool a_restricted);
bool Function1492730(const TaggedStringList* a_list, const BSFixedString& a_name, bool a_restricted);
