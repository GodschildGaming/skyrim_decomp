// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: adapted from the matched twin 0x12702c0 (unmapped/buffers/InlineText12702c0.cpp); capacity and callees from this function's own listing, the class from the merged ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// InlineText, Append, AppendText, ShortText, LogTextWarning, a_message, a_target, a_text, a_count: GUESS(low) STANDIN; InlineText is declared in ServiceRequest.h
#pragma once

#include <cstddef>

#include "../support/ServiceRequest.h"

// Text with room for 9 characters and the closing zero in place; longer text moves to a heap block.
using ShortText = InlineText<char, 10>;
static_assert(sizeof(ShortText) == 0x30, "ShortText size");

template <>
void ShortText::Append(const char* a_text, std::size_t a_count);  // compared: 0x1270130
