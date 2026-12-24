// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters4.h).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x1453820.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1453820 (reconstruction/unmapped/buffers/InlineText1453820.cpp).
// InlineText1471740, Append, AppendText, a_text, a_count, heapBegin, heapEnd, heapCapacityEnd, length, inlineText, kInlineCapacity: GUESS(low) STANDIN
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../wrappers/GuardedLogEmitters4.h"
#include "CheckedCopy14726b0.h"
#include "InlineTextShared.h"

// Text with room for 5 characters in place; longer text moves to a heap block.
class InlineText1471740
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0x5;

    void Append(const char* a_text, unsigned __int64 a_count);  // compared: 0x1471740
    void AppendText(const char* a_text, unsigned __int64 a_count);

    char* heapBegin;        // 00
    char* heapEnd;          // 08
    char* heapCapacityEnd;  // 10
    unsigned __int64 length;  // 18
    char inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(InlineText1471740) == 0x28, "InlineText1471740 size");
