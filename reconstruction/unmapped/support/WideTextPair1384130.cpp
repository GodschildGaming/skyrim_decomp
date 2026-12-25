// Source exposure: mixed (type names in the pinned image, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1384130 WideTextPair1384130::WideTextPair1384130
// CI hash: 0x1384130 ??0WideTextPair1384130@@QEAA@XZ
// 0x1384620 WideText1384130::operator==
// CI hash: 0x1384620 ??8WideText1384130@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "WideTextPair1384130.h"

#include <algorithm>

// Starts with two empty texts. The last word is left as it is.
WideTextPair1384130::WideTextPair1384130() :
    unk440(0),
    unk442(0)
{
}

// Compares two ranges as far as the shorter one goes; zero means equal. This is the general comparison, for ranges of
// different sizes too; operator== below only gets here with equal ones.
static inline int CompareRanges(const wchar_t* a_left, std::size_t a_leftSize, const wchar_t* a_right, std::size_t a_rightSize)
{
    return CompareWide1384130(a_left, a_right, std::min(a_leftSize, a_rightSize));
}

// Texts are equal when they have the same length and the same characters; the terminators are compared too.
bool WideText1384130::operator==(const WideText1384130& a_other) const
{
    return length == a_other.length && CompareRanges(data(), length + 1, a_other.data(), a_other.length + 1) == 0;
}
