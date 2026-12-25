// Source exposure: mixed (the pinned image listing; the included header unmapped/support/FreeFunction_583ef0.h, written from the listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner583f40, FindByName, unk00, itemsBegin, itemsEnd, name, it, holder, raw, text: GUESS(low) STANDIN; only what the code uses is declared
// StringHolder_583ef0, StringHolder_583ef0::text: from unmapped/support/FreeFunction_583ef0.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_583ef0.h"

// guess: an owner of a list of pointers to string holders; only the list bounds are declared.
class Owner583f40
{
public:
    // Walks the list in order and returns the first holder whose text equals the name case-insensitively,
    // an absent text counting as empty; with a null name it returns the first holder whose text is null.
    // Returns null when the list ends without a hit.
    StringHolder_583ef0* FindByName(const char* name) const;

    std::uint64_t unk00[3];  // 00
    StringHolder_583ef0** itemsBegin;  // 18
    StringHolder_583ef0** itemsEnd;  // 20
};
