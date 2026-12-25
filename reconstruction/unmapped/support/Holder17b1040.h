// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Holder17b1040: GUESS(low) STANDIN
// unk38, unk00, unk08, g_holder32755f0, Free: GUESS(low)
#pragma once

#include "unmapped/support/Owner406fb0.h"

#include <cstdint>

class Holder17b1040
{
public:
    ~Holder17b1040()
    {
        unk38 = false;
        Heap406fb0::Free(unk00);
        unk00 = nullptr;
    }

    void* unk00;             // 00
    std::uint64_t unk08[6];  // 08
    bool unk38;              // 38
};

extern Holder17b1040 g_holder32755f0;
