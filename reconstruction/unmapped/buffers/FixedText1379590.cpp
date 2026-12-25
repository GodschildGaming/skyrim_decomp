// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters3.h).
// Code origin: written from the pinned image listing as a twin of 0x1463cd0 (unmapped/buffers/FixedText1463cd0): source copied, names, sizes and callees replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x1379590 FixedText1379590::Append
// CI hash: 0x1379590 ?Append@FixedText1379590@@QEAAXPEBD_K@Z
// Adapted bodies: reconstruction/unmapped/buffers/FixedText1463cd0.cpp
#include "FixedText1379590.h"

// Appends a_count characters of a_text, keeping only what still fits.
// Logs a warning when a_text is null and a_count is not zero.
void FixedText1379590::Append(const char* a_text, unsigned __int64 a_count)
{
    if (a_text) {
        AppendText(a_text, a_count);
        return;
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
}

// Appends a_count characters of a_text; an empty run changes nothing.
// inline: a helper of Append only, not called from other files.
inline void FixedText1379590::AppendText(const char* a_text, unsigned __int64 a_count)
{
    if (a_count == 0) {
        return;
    }
    GuardedLogEmitters3::Wrap1379df0(this, length + a_count <= kCapacity, InlineTextShared::text1acd350);
    unsigned __int64 room = kCapacity - length;
    if (a_count < room) {
        room = a_count;
    }
    CheckedCopy137a340::Copy(text + length, room, a_text, room);
    length += room;
    text[length] = 0;
}
