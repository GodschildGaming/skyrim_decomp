// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedHolder_1281a60, unk00, held, unk18, shared: GUESS(low); an object that releases a held object and a shared pointer
// HeldObject_133a5f0: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>
#include <memory>

#include "RequestPost_133a5f0.h"

// Partial view of SharedHolder_1281a60: the two members that the destructor releases.
template <int Use>
class SharedHolder_1281a60
{
public:
    ~SharedHolder_1281a60();

    void*                 unk00;        // 00
    HeldObject_133a5f0    held;         // 08
    std::uint8_t          unk18[0x68];  // 18
    std::shared_ptr<void> shared;       // 80
};
