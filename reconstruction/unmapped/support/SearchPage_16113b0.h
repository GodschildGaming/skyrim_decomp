// Source exposure: mixed (CrashLogger PDB names through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SearchPageBase: from SearchPage_13faa0.h, labelled there
// Text1610f20, value, position: from FreeFunction_1610f20.h, labelled there
// SearchPage_16113b0: GUESS(low) STANDIN; probably SearchPage, whose first string is also at 0x68; no caller or table confirms it
// SearchPage_16113b0::Function16113b0, Function16113e0, Function1612250: GUESS(low)
// SearchPage_16113b0::text68, unkA0, pendingA1, unkA2, unkB0: GUESS(low); the merged Function1611a80 clears the same flag at 0xA1
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1610f20.h"
#include "SearchPage_13faa0.h"

// Partial: the merged SearchPage has no members for the cursor and the two later fields.
class SearchPage_16113b0 : public SearchPageBase
{
public:
    void Function16113b0();  // compared: 0x16113b0
    void Function16113e0();  // compared: 0x16113e0
    void Function1612250();  // compared: 0x1612250

    Text1610f20 text68;       // 68
    std::uint8_t unkA0;       // A0
    bool pendingA1;           // A1
    std::uint8_t unkA2[0xE];  // A2
    std::uint32_t unkB0;      // B0
};
static_assert(offsetof(SearchPage_16113b0, text68) == 0x68, "text68 offset");
static_assert(offsetof(Text1610f20, position) == 0x30, "position offset");
static_assert(offsetof(SearchPage_16113b0, pendingA1) == 0xA1, "pendingA1 offset");
static_assert(offsetof(SearchPage_16113b0, unkB0) == 0xB0, "unkB0 offset");
