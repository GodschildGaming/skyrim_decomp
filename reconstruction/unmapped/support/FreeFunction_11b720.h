// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::data, BSString::length, BSString::capacity: GUESS(low)
// Function11b720, BSString::c_str, BSString::Compare, a_text, mine, a_result, a_first, a_last, a_value: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <string.h>

struct BSString
{
    // The text, or the empty string when there is none.
    const char* c_str() const { return data ? data : ""; }

    // Orders against a text without regard to case; 0 means equal. A missing text equals only a
    // string without one.
    int Compare(const char* a_text) const
    {
        const char* mine = c_str();
        if (a_text) {
            return _stricmp(mine, a_text);
        }
        if (data) {
            return 1;
        }
        return 0;
    }

    char* data;              // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

BSString** Function11b720(BSString** a_result, BSString*& a_first, BSString* const& a_last,
    const BSString& a_value);  // compared: 0x11b720
