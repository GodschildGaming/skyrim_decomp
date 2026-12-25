// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NameKey_156eff0, CompareText_156eff0, text, a_other, a_first, a_second: GUESS(low); a key that is a text
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

// A text that can be put in order; a missing text counts as an empty one.
template <int Use>
class NameKey_156eff0
{
public:
    int  operator<(const NameKey_156eff0& a_other) const;
    bool operator>=(const NameKey_156eff0& a_other) const;
    bool operator==(const NameKey_156eff0& a_other) const;
    bool operator>(const NameKey_156eff0& a_other) const;
    bool operator!=(const NameKey_156eff0& a_other) const;
    bool operator<=(const NameKey_156eff0& a_other) const;

    const char* text;  // 00
};
