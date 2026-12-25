// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h and GuardedLogEmitters2.h).
// Code origin: adapted from the merged FixedText1463cd0 (0x1463cd0, unmapped/buffers) and Check128bf80 (0x128bf80, unmapped/support); the capacity and the callees are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedText128baf0, Append, AppendText, a_text, a_count, unk00, length, text, kCapacity, room: GUESS(low)
// log functions, texts and levels, CheckedCopy128e660, InlineTextShared: declared and labelled in the included headers
#pragma once

#include "../support/FreeFunction_128bf80.h"
#include "../wrappers/GuardedLogEmitters2.h"
#include "CheckedCopy128e660.h"
#include "InlineTextShared.h"

// Text with room for 511 characters; appending more keeps only what fits.
class FixedText128baf0
{
public:
    static constexpr unsigned __int64 kCapacity = 0x1ff;

    void Append(const char* a_text, unsigned __int64 a_count);
    void AppendText(const char* a_text, unsigned __int64 a_count);

    unsigned __int64 unk00;    // 00
    unsigned __int64 length;   // 08
    char text[kCapacity + 1];  // 10
};
static_assert(sizeof(FixedText128baf0) == 0x210, "FixedText128baf0 size");
