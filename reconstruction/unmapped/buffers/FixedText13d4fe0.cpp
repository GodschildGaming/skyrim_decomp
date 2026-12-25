// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters3.h).
// Code origin: follows the merged unmapped/buffers/FixedText13d4ab0, whose narrow text is wide and much shorter here; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d4fe0 FixedText13d4fe0::Append
// CI hash: 0x13d4fe0 ?Append@FixedText13d4fe0@@QEAAXPEB_W_K@Z
// Adapted bodies: Append, AppendText and the logging macro, from the merged unmapped/buffers/FixedText13d4ab0 (same repository, CC0-1.0)
// FIXEDTEXT_WARN, a_message, room: GUESS(low); the others are labelled in the header
#include "FixedText13d4fe0.h"

// guess: a logging macro, as in the merged unit this file follows.
// Logs one warning line through the console and the log sink, unless the channel filters it out.
#define FIXEDTEXT_WARN(a_message)                                                           \
    do {                                                                                    \
        if (!LogFilter_128c360(gLogChannel_20d5024, 3)) {                                   \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3) { \
                LogConsole_12586a0(3, Text_1acd380, a_message);                             \
            }                                                                               \
            if (LogSinkEn_128c1a0(3, gLogChannel_20d5024)) {                                \
                LogSink_12586e0(3, Text_1acd380, a_message);                                \
            }                                                                               \
        }                                                                                   \
    } while (0)

// Appends a_count characters of a_text, keeping only what still fits.
void FixedText13d4fe0::Append(const wchar_t* a_text, unsigned __int64 a_count)
{
    if (a_text) {
        AppendText(a_text, a_count);
        return;
    }
    if (a_count) {
        FIXEDTEXT_WARN(Text_1acd328);
    }
}

// Appends a_count characters of a_text; an empty run changes nothing.
// inline: a helper of Append only, not called from other files.
inline void FixedText13d4fe0::AppendText(const wchar_t* a_text, unsigned __int64 a_count)
{
    if (a_count == 0) {
        return;
    }
    // guess: the shared size check, which a fixed buffer always passes because it clips the copy instead.
    GuardedLogEmitters3::Wrap13d5810(this, true, InlineTextShared::text1acd350);
    unsigned __int64 room = kCapacity - length;
    if (a_count < room) {
        room = a_count;
    }
    CheckedCopy13d7490::Copy(text + length, room * sizeof(wchar_t), a_text, room * sizeof(wchar_t));
    length += room;
    text[length] = 0;
}
