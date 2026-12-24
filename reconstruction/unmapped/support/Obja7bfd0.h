// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7bfd0, unk00, unk08: GUESS(low) STANDIN; the owner is unknown, and that the first field is a pointer is a guess
#pragma once

class Obja7bfd0
{
public:
    Obja7bfd0();  // compared: 0xa7bfd0

    void* unk00;  // 00
    bool  unk08;  // 08
};
static_assert(sizeof(Obja7bfd0) == 0x10, "Obja7bfd0 size");
