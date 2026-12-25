// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VersionText_ee4790, Parse, kMaxLength, kFirstShift, kBitsPerPart, g_separator17f5da0, a_text, buffer, context, shift, version, part: GUESS(low) STANDIN; the separator is a full stop
#pragma once

#include <cstdint>

// No data members: partial view of VersionText_ee4790.
class VersionText_ee4790
{
public:
    static constexpr int kMaxLength = 16;
    static constexpr int kFirstShift = 24;
    static constexpr int kBitsPerPart = 8;

    static std::uint32_t Parse(const char* a_text);  // compared: 0xee4790
};

extern const char g_separator17f5da0[];  // address 0x17f5da0
