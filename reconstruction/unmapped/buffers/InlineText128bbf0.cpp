// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing as a twin of 0x13e5ca0 (unmapped/buffers/InlineText13e5ca0): source copied, names, sizes and callees replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x128bbf0 InlineText128bbf0::Append
// CI hash: 0x128bbf0 ?Append@InlineText128bbf0@@QEAAXPEBD_K@Z
// Adapted bodies: reconstruction/unmapped/buffers/InlineText13e5ca0.cpp
#include "InlineText128bbf0.h"

// Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
// Logs a warning when a_text is null and a_count is not zero.
void InlineText128bbf0::Append(const char* a_text, unsigned __int64 a_count)
{
    if (a_text) {
        AppendText(a_text, a_count);
        return;
    }
    if (a_count) {
        if (!LogFilter_1258690(kWarningLevel)) {
            if (gUnk3351380 && gLogLevels_20d4ff0[static_cast<int>(gLogChannel_20d5024)] <= kWarningLevel) {
                Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
            if (LogSinkEn_12584b0(kWarningLevel)) {
                Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
        }
    }
}

// Appends a_count characters of a_text; an empty run changes nothing.
// inline: the pinned image has no separate copy of this body; Append at 0x128bbf0 contains it.
inline void InlineText128bbf0::AppendText(const char* a_text, unsigned __int64 a_count)
{
    if (a_count == 0) {
        return;
    }
    const unsigned __int64 heapSize = heapCapacityEnd - heapBegin;
    const unsigned __int64 oldLength = length;
    const unsigned __int64 newLength = oldLength + a_count;
    if (heapSize == 0 && newLength <= kInlineCapacity) {
        Check128c080(this, newLength <= kInlineCapacity, InlineTextShared::text1acd350);
        const unsigned __int64 used = heapCapacityEnd - heapBegin;
        const unsigned __int64 capacity = used ? used - 1 : kInlineCapacity;
        unsigned __int64 room = capacity - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy128e660::Copy(inlineText + length, room, a_text, room);
        length += room;
        inlineText[length] = 0;
        return;
    }

    InlineTextShared::Reserve1268070(this, newLength + 1, this);
    if (heapSize == 0) {
        CheckedCopy128e660::Copy(heapBegin, heapCapacityEnd - heapBegin, inlineText, oldLength);
        inlineText[0] = 0;
    }
    CheckedCopy128e660::Copy(heapBegin + oldLength, heapCapacityEnd - heapBegin - oldLength, a_text, a_count);
    heapBegin[newLength] = 0;
    length = newLength;
}
