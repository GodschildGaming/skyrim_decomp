// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: written from the pinned image listing as a twin of 0x13fc410 (unmapped/buffers/InlineText13fc410): source copied, names, sizes and callees replaced.
// SPDX-License-Identifier: CC0-1.0
// InlineText1478970, Append, AppendText, a_text, a_count, heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
// Adapted bodies: reconstruction/unmapped/buffers/InlineText13fc410.cpp
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "CheckedCopy1478b00.h"
#include "InlineTextShared.h"

// Text with room for 15 characters in place; longer text moves to a heap block.
class InlineText1478970
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0xf;

    InlineText1478970& Append(const char* a_text, unsigned __int64 a_count);
    void AppendText(const char* a_text, unsigned __int64 a_count);

    char* heapBegin;        // 00
    char* heapEnd;          // 08
    char* heapCapacityEnd;  // 10
    unsigned __int64 length;  // 18
    char inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(InlineText1478970) == 0x30, "InlineText1478970 size");
