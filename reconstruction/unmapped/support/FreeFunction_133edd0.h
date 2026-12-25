// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: from the pinned image listing; the constructor for a text is a twin of the one in the merged unit unmapped/support/InlineText_1360a70, whose header names the merged units it adapts.
// SPDX-License-Identifier: CC0-1.0
// Function133edd0, Function13db6e0: GUESS(low)
// InlineText, HeapBlock, Append, Get: GUESS(low) STANDIN; declared in the included header
// Adapted bodies: the constructor of InlineText, from reconstruction/unmapped/support/InlineText_1360a70.cpp (this repository, CC0-1.0)
#pragma once

#include <cstddef>

#include "ServiceRequest.h"

// Text with room for 39 characters and the terminator in place. The merged unit unmapped/buffers/InlineText1270740
// defines Append on a flat view of this class, which has no heap member to destroy and no constructor.
template <>
void InlineText<char, 0x28>::Append(const char* a_text, std::size_t a_count);  // callee at 0x1270740

// Returns the text of a buffer with room for 47 characters and the terminator in place. The merged Obj13db870 defines this function on a partial
// view of the class, which has no destructor.
template <>
const char* InlineText<char, 0x30>::Get() const;  // callee at 0x13db870

static_assert(sizeof(InlineText<char, 0x28>) == 0x48, "InlineText size");
static_assert(sizeof(InlineText<char, 0x30>) == 0x50, "InlineText size");

// guess: makes a new random identifier and returns it as text.
InlineText<char, 0x30> Function13db6e0();  // callee at 0x13db6e0, declared only

InlineText<char, 0x28> Function133edd0();  // compared: 0x133edd0
