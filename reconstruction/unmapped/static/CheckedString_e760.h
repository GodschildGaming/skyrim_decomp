// Source exposure: mixed (the pinned image listing and its exception data; through BSFixedString.h, CommonLibSSE-NG and Address Library declarations).
// Code origin: adapted from the merged twin 0xe530 (unmapped/static/StringStatice530); the string member is the merged BSFixedString.
// SPDX-License-Identifier: CC0-1.0
// CheckedString_e760, value, a_text, g_string21a37d0, g_text17f814c: GUESS(low)
#pragma once
#include "../../bscore/BSFixedString.h"

// A pooled string made from a C string. The merged teardown unmapped/support/Obj1740940 declares the same global as a plain
// BSFixedString, which has no step after its construction that can fail. The exception data of the initialiser has one.
// guess: that step is a null check that falls back to the empty string.
class CheckedString_e760
{
public:
    explicit CheckedString_e760(const char* a_text) : value(a_text)
    {
        if (!a_text) {
            value = BSFixedString("");
        }
    }

    BSFixedString value;  // 0x00
};
static_assert(sizeof(CheckedString_e760) == 0x8, "CheckedString_e760 size");

extern const char g_text17f814c[];
extern CheckedString_e760 g_string21a37d0;  // torn down at 0x1740940
