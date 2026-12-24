// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; stamped as a twin of 0xa7bfd0 (unmapped/support/Obja7bfd0.h, same change).
// SPDX-License-Identifier: CC0-1.0
// Obja7c010, unk00, unk08: GUESS(low) STANDIN; the owner is unknown, and that the first field is a pointer is a guess
#pragma once

class Obja7c010
{
public:
    Obja7c010();  // compared: 0xa7c010

    void* unk00;  // 00
    bool  unk08;  // 08
};
static_assert(sizeof(Obja7c010) == 0x10, "Obja7c010 size");
