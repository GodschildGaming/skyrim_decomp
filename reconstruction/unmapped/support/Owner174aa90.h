// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Data174aa90, Owner174aa90: GUESS(low) STANDIN
// unk00, unk08, g_owner31e0158: GUESS(low)
#pragma once

#include <cstdint>

struct Data174aa90
{
    std::uint8_t unk00[0x60];  // 00
};

class Owner174aa90
{
public:
    ~Owner174aa90()
    {
        if (unk00) {
            delete unk00;
            unk00 = nullptr;
        }
        unk08 = nullptr;
    }

    Data174aa90* unk00;  // 00
    Data174aa90* unk08;  // 08
};

extern Owner174aa90 g_owner31e0158;
