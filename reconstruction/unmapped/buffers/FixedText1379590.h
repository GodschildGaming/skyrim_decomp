// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters3.h).
// Code origin: written from the pinned image listing as a twin of 0x1463cd0 (unmapped/buffers/FixedText1463cd0): source copied, names, sizes and callees replaced.
// SPDX-License-Identifier: CC0-1.0
// FixedText1379590, Append, AppendText, a_text, a_count, unk00, length, text, kCapacity: GUESS(low)
// Adapted bodies: reconstruction/unmapped/buffers/FixedText1463cd0.cpp
#pragma once

#include "../wrappers/NullCheckedLogForwarders.h"
#include "../wrappers/GuardedLogEmitters3.h"
#include "CheckedCopy137a340.h"
#include "InlineTextShared.h"

// Text with room for 31 characters; appending more keeps only what fits.
class FixedText1379590
{
public:
    static constexpr unsigned __int64 kCapacity = 0x1f;

    void Append(const char* a_text, unsigned __int64 a_count);
    void AppendText(const char* a_text, unsigned __int64 a_count);

    unsigned __int64 unk00;   // 00
    unsigned __int64 length;  // 08
    char text[kCapacity + 1];  // 10
};
static_assert(sizeof(FixedText1379590) == 0x30, "FixedText1379590 size");
