// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf6fa70, Valuef6fa70, Functionf6fa70, unk00, unk04, unk08, unk0C, g_unk331ed00, a_value: GUESS(low) STANDIN; original owner is unknown; that the 16 bytes are four floats is a guess
#pragma once

struct Valuef6fa70
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

extern Valuef6fa70 g_unk331ed00;

class Objf6fa70
{
public:
    static void Functionf6fa70(const Valuef6fa70& a_value);
};
