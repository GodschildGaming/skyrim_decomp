// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters3.h).
// Code origin: follows the merged unmapped/buffers/FixedText13d4ab0, whose narrow text is wide and much shorter here; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedText13d4fe0, Append, AppendText, a_text, a_count, unk00, length, text, kCapacity: GUESS(low) STANDIN
// NullCheckedLogForwarders, GuardedLogEmitters3, CheckedCopy13d7490, InlineTextShared: GUESS(low) STANDIN; declared in the included headers
// Adapted bodies: Append, AppendText and the logging macro, from the merged unmapped/buffers/FixedText13d4ab0 (same repository, CC0-1.0)
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../wrappers/GuardedLogEmitters3.h"
#include "CheckedCopy13d7490.h"
#include "InlineTextShared.h"

// Text with room for 15 wide characters; appending more keeps only what fits.
class FixedText13d4fe0
{
public:
    static constexpr unsigned __int64 kCapacity = 0xf;

    void Append(const wchar_t* a_text, unsigned __int64 a_count);
    void AppendText(const wchar_t* a_text, unsigned __int64 a_count);

    unsigned __int64 unk00;   // 00
    unsigned __int64 length;  // 08
    wchar_t text[kCapacity + 1];  // 10
};
static_assert(sizeof(FixedText13d4fe0) == 0x30, "FixedText13d4fe0 size");
