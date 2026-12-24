// Source exposure: mixed (the pinned image listing and its exception data; through BSFixedString.h, CommonLibSSE-NG and Address Library declarations).
// Code origin: stamped as a twin of 0xe760 (unmapped/static/CheckedString_e760, same change); addresses read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// StringOwner_9b0f0, g_string3230320, g_text190d4ac: GUESS(low); the owner of the global is unknown
#pragma once
#include "CheckedString_e760.h"

// The merged teardown unmapped/support/Obj17946d0 declares the same global as a plain BSFixedString; CheckedString_e760.h says why that does not fit here.
class StringOwner_9b0f0
{
public:
    static CheckedString_e760 g_string3230320;  // torn down at 0x17946d0
};

extern const char g_text190d4ac[];
