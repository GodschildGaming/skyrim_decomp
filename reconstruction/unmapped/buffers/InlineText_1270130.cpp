// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: adapted from the matched twin 0x12702c0 (unmapped/buffers/InlineText12702c0.cpp); capacity and callees from this function's own listing, the class from the merged ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1270130 InlineText<char, 10>::Append
// CI hash: 0x1270130 ?Append@?$InlineText@D$09@@QEAAXPEBD_K@Z
// Adapted bodies: Append, AppendText and the logging sequence, from the twin 0x12702c0 (unmapped/buffers/InlineText12702c0.cpp).
#include "InlineText_1270130.h"

#include "../wrappers/GuardedLogEmitters1.h"
#include "CheckedCopy1274d70.h"
#include "InlineTextShared.h"

// Logs one warning through the console and the log sink, unless the channel filters it out.
// inline: no separate copy of this body is known; the program repeats it at each use.
inline void LogTextWarning(const char* a_message)
{
    if (LogFilter_128c360(gLogChannel_20d5024, 3)) {
        return;
    }
    if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3) {
        LogConsole_12586a0(3, Text_1acd380, a_message);
    }
    if (LogSinkEn_128c1a0(3, gLogChannel_20d5024)) {
        LogSink_12586e0(3, Text_1acd380, a_message);
    }
}

// Appends a_count characters of a_text to a_target; an empty run changes nothing.
// inline: no separate copy of this body is known; Append at 0x1270130 contains it.
inline void AppendText(ShortText& a_target, const char* a_text, std::size_t a_count)
{
    if (a_count == 0) {
        return;
    }
    constexpr std::size_t inlineCapacity = sizeof(a_target.inlineText) - 1;
    const std::size_t heapSize = a_target.heap.Size();
    const std::size_t oldLength = a_target.length;
    const std::size_t newLength = oldLength + a_count;
    if (heapSize == 0 && newLength <= inlineCapacity) {
        GuardedLogEmitters1::Wrap1271bd0(&a_target, newLength <= inlineCapacity, InlineTextShared::text1acd350);
        const std::size_t used = a_target.heap.Size();
        const std::size_t capacity = used ? used - 1 : inlineCapacity;
        std::size_t room = capacity - a_target.length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy1274d70::Copy(a_target.inlineText + a_target.length, room, a_text, room);
        a_target.length += room;
        a_target.inlineText[a_target.length] = 0;
        return;
    }

    InlineTextShared::Reserve1268070(&a_target, newLength + 1, &a_target);
    if (heapSize == 0) {
        CheckedCopy1274d70::Copy(a_target.heap.begin, a_target.heap.Size(), a_target.inlineText, oldLength);
        a_target.inlineText[0] = 0;
    }
    CheckedCopy1274d70::Copy(a_target.heap.begin + oldLength, a_target.heap.Size() - oldLength, a_text, a_count);
    a_target.heap.begin[newLength] = 0;
    a_target.length = newLength;
}

// Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
// Without a text it changes nothing, and logs a warning when characters were asked for.
template <>
void ShortText::Append(const char* a_text, std::size_t a_count)
{
    if (a_text) {
        AppendText(*this, a_text, a_count);
        return;
    }
    if (a_count) {
        LogTextWarning(Text_1acd328);
    }
}
