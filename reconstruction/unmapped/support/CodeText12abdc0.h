// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: from the pinned image listing; the constructor for a text is a twin of the one in the merged unit unmapped/support/InlineText_13d8820, whose header names the merged units it adapts.
// SPDX-License-Identifier: CC0-1.0
// CodeText12abdc0, CodeText12abdc0::text, a_code: GUESS(low) STANDIN; the class is not identified. The code matches only as a constructor whose object keeps the text as a member
// InlineText, HeapBlock, Append, Function1318050: GUESS(low) STANDIN; declared in the included headers
// Adapted bodies: the constructor of InlineText, from reconstruction/unmapped/support/InlineText_13d8820.cpp (this repository, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1318050.h"
#include "ServiceRequest.h"

// Text with room for 31 characters and the terminator in place. The merged unit unmapped/buffers/InlineText12ae090
// defines Append on a flat view of this class, which has no heap member to destroy and no constructor.
template <>
void InlineText<char, 0x20>::Append(const char* a_text, std::size_t a_count);  // callee at 0x12ae090

static_assert(sizeof(InlineText<char, 0x20>) == 0x40, "InlineText size");

// The label of a code, kept as text.
class CodeText12abdc0
{
public:
    explicit CodeText12abdc0(std::int32_t a_code);  // compared: 0x12abdc0

    InlineText<char, 0x20> text;  // 00
};
static_assert(sizeof(CodeText12abdc0) == 0x40, "CodeText12abdc0 size");
