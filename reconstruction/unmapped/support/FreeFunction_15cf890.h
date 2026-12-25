// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Results15cf890, ResultsHolder15cf890: STANDIN GUESS(low); the data handed to the function, partial views
// ContentInfo: GUESS(low); only named, the class of skyrim/interface/MarketplaceFile_589440.h
// Function15cf890, Function15d0a20, unk00, contents, results, a_item, a_holder, a_contents, a_setName, a_markDone: GUESS(low)
// Item_15cee20: GUESS(low); from unmapped/support/FreeFunction_15cee20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_15cee20.h"

class ContentInfo;

// Holds a pointer to a list of content records.
struct Results15cf890
{
    std::uint64_t                   unk00;     // 00
    const std::vector<ContentInfo>* contents;  // 08
};
static_assert(offsetof(Results15cf890, contents) == 0x8, "Results15cf890::contents offset");

// Points to the results.
struct ResultsHolder15cf890
{
    const Results15cf890* results;  // 00
};

// Presumably adds the content records to the item; what the two flags mean is a guess.
void Function15d0a20(Item_15cee20* a_item, const std::vector<ContentInfo>* a_contents, bool a_setName, bool a_markDone);  // callee at 0x15d0a20

void Function15cf890(Item_15cee20* a_item, const ResultsHolder15cf890* a_holder, bool a_setName, bool a_markDone);  // compared: 0x15cf890
