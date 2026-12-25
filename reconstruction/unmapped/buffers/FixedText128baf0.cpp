// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h and GuardedLogEmitters2.h).
// Code origin: adapted from the merged FixedText1463cd0 (0x1463cd0, unmapped/buffers) and Check128bf80 (0x128bf80, unmapped/support); the capacity and the callees are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Append and AppendText, from FixedText1463cd0; the warning, from Check128bf80 (this project)
// 0x128baf0 FixedText128baf0::Append
#include "FixedText128baf0.h"

// Appends a_count characters of a_text, keeping only what still fits. A missing text with a count is logged as a warning.
void FixedText128baf0::Append(const char* a_text, unsigned __int64 a_count)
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
// inline: a helper of Append only, not called from other files.
inline void FixedText128baf0::AppendText(const char* a_text, unsigned __int64 a_count)
{
    if (a_count == 0) {
        return;
    }
    // guess: the shared size check, which a fixed buffer always passes because it clips the copy instead.
    GuardedLogEmitters2::Wrap1283470(this, true, InlineTextShared::text1acd350);
    unsigned __int64 room = kCapacity - length;
    if (a_count < room) {
        room = a_count;
    }
    CheckedCopy128e660::Copy(text + length, room, a_text, room);
    length += room;
    text[length] = 0;
}
