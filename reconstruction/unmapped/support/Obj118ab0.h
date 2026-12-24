// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj118ab0, Function118ab0, unk00, unk20, unk40: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <string>

// guess: one object with three strings; the two functions after this one return the text of the strings at 20 and 40.
class Obj118ab0
{
public:
    const char* Function118ab0() const;  // compared: 0x118ab0

    std::string unk00;  // 00
    std::string unk20;  // 20
    std::string unk40;  // 40
};
static_assert(offsetof(Obj118ab0, unk20) == 0x20, "second string offset");
