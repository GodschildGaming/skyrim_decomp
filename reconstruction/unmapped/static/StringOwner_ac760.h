// Source exposure: mixed (the pinned image listing and its exception data; through BSFixedString.h, CommonLibSSE-NG and Address Library declarations).
// Code origin: stamped as a twin of 0xe760 (unmapped/static/CheckedString_e760, same change); addresses read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// StringOwner_ac760, g_string3252910, g_text193bfa0: GUESS(low); the owner of the global is unknown
#pragma once
#include "CheckedString_e760.h"

// The merged teardown unmapped/support/Obj17a0680 declares the same global as a plain BSFixedString; CheckedString_e760.h says why that does not fit here.
class StringOwner_ac760
{
public:
    static CheckedString_e760 g_string3252910;  // torn down at 0x17a0680
};

extern const char g_text193bfa0[];
