// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15cf890 Function15cf890
// Adapted bodies: none
#include "FreeFunction_15cf890.h"

// Hands the content list and both flags to Function15d0a20 when there are an item and a list.
void Function15cf890(Item_15cee20* a_item, const ResultsHolder15cf890* a_holder, bool a_setName, bool a_markDone)
{
    // NOTE: original reads the holder and its results without a null check
    if (a_item && a_holder->results->contents) {
        Function15d0a20(a_item, a_holder->results->contents, a_setName, a_markDone);
    }
}
