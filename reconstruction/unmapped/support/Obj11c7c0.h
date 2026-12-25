// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11c7c0, a_position, unk00, old: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Obj11c7c0
{
public:
    explicit Obj11c7c0(void** a_position) : unk00(a_position) {}

    Obj11c7c0 operator++(int);

    void** unk00;  // 00
};
