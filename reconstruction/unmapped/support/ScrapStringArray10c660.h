// Source exposure: mixed (the pinned image listing; through BSTArray.h, community headers).
// Code origin: original reconstruction from the pinned image listing; the string entry is that of FreeFunction_10fda0.h.
// SPDX-License-Identifier: CC0-1.0
// ScrapArrayBase10c660: GUESS(low); the unwind state in 0x10c660 shows a destructor that runs inside another one
// ScrapStringArray10c660, ScrapArrayBase10c660::Clear, ConstructScrapStrings10fe20, a_array, a_free, a_start, a_count: GUESS(low) STANDIN; that both functions belong to one array class is a guess from the equal element
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "FreeFunction_10fda0.h"

// The array that destroys its strings.
class ScrapArrayBase10c660 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArrayBase10c660() { Clear(true); }
    void Clear(bool a_free);  // callee at 0x10e050
};

// A scratch array of strings.
class ScrapStringArray10c660 : public ScrapArrayBase10c660
{
public:
    ~ScrapStringArray10c660();  // compared: 0x10c660
};
static_assert(sizeof(ScrapStringArray10c660) == 0x20, "ScrapStringArray10c660 size");

// Builds a_count empty strings from index a_start on.
void ConstructScrapStrings10fe20(ScrapStringArray10c660* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x10fe20
