// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: written from the pinned image listing; the class and AppendText follow InlineText13fc280 of the merged unmapped/buffers/InlineText13fc280.
// SPDX-License-Identifier: CC0-1.0
// 0x129a650 InlineText129a650::Append
// CI hash: 0x129a650 ?Append@InlineText129a650@@QEAAXPEBD@Z
// Adapted bodies: AppendText and the logging block, from InlineText13fc280 (reconstruction/unmapped/buffers/InlineText13fc280.cpp)
// LogNullText129a650, kWarning, count, heapSize, oldLength, newLength, used, capacity, room: GUESS(low); the others are labelled in the headers
#include "InlineText129a650.h"

// Logs one warning line about a null text through the console and the log sink, unless the channel filters it out.
inline void LogNullText129a650()
{
    constexpr int kWarning = 3;

    if (!LogFilter_128c360(gLogChannel_20d5024, kWarning)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= kWarning) {
            LogConsole_12586a0(kWarning, Text_1acd380, Text_1acd328);
        }
        if (LogSinkEn_128c1a0(kWarning, gLogChannel_20d5024)) {
            LogSink_12586e0(kWarning, Text_1acd380, Text_1acd328);
        }
    }
}

// Appends a_text; a null text is reported in the log and changes nothing.
void InlineText129a650::Append(const char* a_text)
{
    if (!a_text) {
        LogNullText129a650();
        return;
    }
    AppendText(a_text, StrLen_128eb90(a_text));
}

// Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place; an empty run changes nothing.
// inline: the pinned image has no separate copy of this body; Append at 0x129a650 contains it.
inline void InlineText129a650::AppendText(const char* a_text, unsigned __int64 a_count)
{
    if (a_count == 0) {
        return;
    }
    const unsigned __int64 heapSize = heapCapacityEnd - heapBegin;
    const unsigned __int64 oldLength = length;
    const unsigned __int64 newLength = oldLength + a_count;
    if (heapSize == 0 && newLength <= kInlineCapacity) {
        GuardedLogEmitters1::Wrap1271d50(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
        const unsigned __int64 used = heapCapacityEnd - heapBegin;
        const unsigned __int64 capacity = used ? used - 1 : kInlineCapacity;
        unsigned __int64 room = capacity - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy129b500::Copy(inlineText + length, room, a_text, room);
        length += room;
        inlineText[length] = 0;
        return;
    }

    InlineTextShared::Reserve1268070(this, newLength + 1, this);
    if (heapSize == 0) {
        CheckedCopy129b500::Copy(heapBegin, heapCapacityEnd - heapBegin, inlineText, oldLength);
        inlineText[0] = 0;
    }
    CheckedCopy129b500::Copy(heapBegin + oldLength, heapCapacityEnd - heapBegin - oldLength, a_text, a_count);
    heapBegin[newLength] = 0;
    length = newLength;
}
