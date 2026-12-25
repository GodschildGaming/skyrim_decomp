// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: written from the pinned image listing as a twin of 0x13fc410 (unmapped/buffers/InlineText13fc410): source copied, names, sizes and callees replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x1478970 InlineText1478970::Append
// CI hash: 0x1478970 ?Append@InlineText1478970@@QEAAAEAV1@PEBD_K@Z
// Adapted bodies: reconstruction/unmapped/buffers/InlineText13fc410.cpp
#include "InlineText1478970.h"

// Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place. Returns this text.
// Logs a warning when a_text is null and a_count is not zero.
InlineText1478970& InlineText1478970::Append(const char* a_text, unsigned __int64 a_count)
{
    if (a_text) {
        AppendText(a_text, a_count);
        return *this;
    }
    if (a_count) {
        if (!LogFilter_128c360(gLogChannel_20d5024, 3)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3) {
                LogConsole_12586a0(3, Text_1acd380, Text_1acd328);
            }
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5024)) {
                LogSink_12586e0(3, Text_1acd380, Text_1acd328);
            }
        }
    }
    return *this;
}

// Appends a_count characters of a_text; an empty run changes nothing.
// inline: the pinned image has no separate copy of this body; Append at 0x1478970 contains it.
inline void InlineText1478970::AppendText(const char* a_text, unsigned __int64 a_count)
{
    if (a_count == 0) {
        return;
    }
    const unsigned __int64 heapSize = heapCapacityEnd - heapBegin;
    const unsigned __int64 oldLength = length;
    const unsigned __int64 newLength = oldLength + a_count;
    if (heapSize == 0 && newLength <= kInlineCapacity) {
        GuardedLogEmitters1::Wrap1271c50(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
        const unsigned __int64 used = heapCapacityEnd - heapBegin;
        const unsigned __int64 capacity = used ? used - 1 : kInlineCapacity;
        unsigned __int64 room = capacity - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy1478b00::Copy(inlineText + length, room, a_text, room);
        length += room;
        inlineText[length] = 0;
        return;
    }

    InlineTextShared::Reserve1268070(this, newLength + 1, this);
    if (heapSize == 0) {
        CheckedCopy1478b00::Copy(heapBegin, heapCapacityEnd - heapBegin, inlineText, oldLength);
        inlineText[0] = 0;
    }
    CheckedCopy1478b00::Copy(heapBegin + oldLength, heapCapacityEnd - heapBegin - oldLength, a_text, a_count);
    heapBegin[newLength] = 0;
    length = newLength;
}
