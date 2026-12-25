// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// atoi, strlen, strstr: PUBLIC_API(C runtime)
// IsRangeCharacter, kLargestValue: GUESS(low)
// 0xfdd8c0 BSRangeNode::ParseRangeFromName
// CI hash: 0xfdd8c0 ?ParseRangeFromName@BSRangeNode@@QEAAXXZ
// Adapted bodies: none
#include "BSRangeNode_fdd8c0.h"

#include <cstring>

extern "C" __declspec(dllimport) int __cdecl atoi(const char* a_string);

namespace
{
    constexpr std::int32_t kLargestValue = 0xFF;

    // A digit, or the dash between the two numbers.
    inline bool IsRangeCharacter(char a_character)
    {
        return (a_character >= '0' && a_character <= '9') || a_character == '-';
    }
}

// The name ends in "first-last", in one number for both, or in a dash with one side left out.
void BSRangeNode::ParseRangeFromName()
{
    const char* text = name;
    std::uint32_t length = static_cast<std::uint32_t>(std::strlen(text));
    std::uint32_t back = 1;
    // BUG: the character is read before the bound is tested, so a name of range characters only, or an empty one, reads
    // one byte before its start.
    while (IsRangeCharacter(text[length - back]) && back <= length) {
        ++back;
    }
    text += length - back + 1;

    std::int32_t low = 0;
    std::int32_t high = kLargestValue;
    const char* dash = std::strstr(text, "-");
    if (dash) {
        if (dash != text) {
            low = atoi(text);
        }
        if (dash[1]) {
            high = atoi(dash + 1);
        }
    } else if (*text) {
        low = atoi(text);
        high = low;
    }
    first = static_cast<std::uint8_t>(low < high ? low : high);
    last = static_cast<std::uint8_t>(low > high ? low : high);
}
