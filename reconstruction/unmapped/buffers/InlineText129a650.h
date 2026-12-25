// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: written from the pinned image listing; the class and AppendText follow InlineText13fc280 of the merged unmapped/buffers/InlineText13fc280.
// SPDX-License-Identifier: CC0-1.0
// InlineText129a650, Append, AppendText, kInlineCapacity, a_text, a_count, heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low) STANDIN
// Adapted bodies: AppendText and the logging block, from InlineText13fc280 (reconstruction/unmapped/buffers/InlineText13fc280.cpp)
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "CheckedCopy129b500.h"
#include "InlineTextShared.h"

// Text with room for 31 characters in place; longer text moves to a heap block. The merged InlineText13fc280 has the same layout and an
// append that is given the number of characters, but copies through another helper function.
class InlineText129a650
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0x1f;

    void Append(const char* a_text);  // compared: 0x129a650
    void AppendText(const char* a_text, unsigned __int64 a_count);

    char* heapBegin;                       // 00
    char* heapEnd;                         // 08
    char* heapCapacityEnd;                 // 10
    unsigned __int64 length;               // 18
    char inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(InlineText129a650) == 0x40, "InlineText129a650 size");
