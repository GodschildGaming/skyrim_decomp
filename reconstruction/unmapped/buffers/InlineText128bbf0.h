// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing as a twin of 0x13e5ca0 (unmapped/buffers/InlineText13e5ca0): source copied, names, sizes and callees replaced.
// SPDX-License-Identifier: CC0-1.0
// InlineText128bbf0, Append, AppendText, a_text, a_count, heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
// Check128c080, LogFilter_1258690, LogSinkEn_12584b0, gUnk3351380, gLogLevels_20d4ff0, gLogChannel_20d5024, kWarningLevel, Obj12586a0, Obj12586e0, Text_1acd328, Text_1acd380, InlineTextShared, CheckedCopy128e660: declared and labelled in the included headers
// Adapted bodies: reconstruction/unmapped/buffers/InlineText13e5ca0.cpp
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "CheckedCopy128e660.h"
#include "InlineTextShared.h"
#include "../support/FreeFunction_128c080.h"

// Text with room for 2047 characters in place; longer text moves to a heap block.
class InlineText128bbf0
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0x7ff;

    void Append(const char* a_text, unsigned __int64 a_count);
    void AppendText(const char* a_text, unsigned __int64 a_count);

    char* heapBegin;        // 00
    char* heapEnd;          // 08
    char* heapCapacityEnd;  // 10
    unsigned __int64 length;  // 18
    char inlineText[kInlineCapacity + 1];  // 20
};
static_assert(sizeof(InlineText128bbf0) == 0x820, "InlineText128bbf0 size");
