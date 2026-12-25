// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11c100, a_first, a_second, a_third, unk00, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Obj11c100
{
public:
    Obj11c100(void* a_first, void* a_second, void* a_third);

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};
