// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja86b50, unk00, unk10, Functiona86b30, Functiona86b50, a_index: STANDIN GUESS(low); the class is not identified, only the list pointer is used
// FreeFunction_a86b80, FreeFunction_a86bb0, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An object with a pointer to a list of at least three pointers.
class Obja86b50
{
public:
    // Returns whether there is a list and its entry at the index is set. The image also has this check as a function
    // of its own at 0xa86b30.
    bool Functiona86b30(std::int32_t a_index) const { return unk10 && unk10[a_index]; }

    bool Functiona86b50() const;  // compared: 0xa86b50

    std::uint8_t unk00[0x10];  // 00
    void**       unk10;        // 10
};
static_assert(offsetof(Obja86b50, unk10) == 0x10, "Obja86b50::unk10 offset");

bool FreeFunction_a86b80(const void*, const Obja86b50* a_object);  // compared: 0xa86b80
bool FreeFunction_a86bb0(const void*, const Obja86b50* a_object);  // compared: 0xa86bb0
