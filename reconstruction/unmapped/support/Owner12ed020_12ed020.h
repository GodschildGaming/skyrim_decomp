// Source exposure: binary-analysis (the pinned image listing; the table names come from Owner12ed260_12ed260.h, which has the same exposure).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// NameEntry12ed260, kNameTableCount12ed260, g_nameTable33563a0: from reconstruction/unmapped/support/Owner12ed260_12ed260.h, labelled there
// Owner12ed020, Owner12ed020::Function12ed020, g_selectedName20779f0: GUESS(low); g_selectedName20779f0 is only declared here, not yet defined in this repository
// entry, index, name, text: GUESS(low) STANDIN; placeholder names
#pragma once

#include "Owner12ed260_12ed260.h"

// Placeholder for the class that holds the compared function.
class Owner12ed020
{
public:
    // Returns the text of the first table entry whose name equals the text held in g_selectedName20779f0 ignoring case; returns the text of the first entry when none does. A null entry text counts as an empty text.
    static const char* Function12ed020();  // compared: 0x12ed020
};

extern const char* g_selectedName20779f0;