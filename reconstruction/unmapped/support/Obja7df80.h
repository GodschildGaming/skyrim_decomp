// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7df80, Obja7df80::Functiona7df80, Functiona7dd60, a_left, a_right, a_other: GUESS(low) STANDIN; the owner class is not identified
#pragma once

class Obja7df80;

// Tells whether the left object is ordered before the right one.
bool Functiona7dd60(const Obja7df80& a_left, const Obja7df80& a_right);  // callee at 0xa7dd60, declared only

class Obja7df80
{
public:
    bool Functiona7df80(const Obja7df80& a_other) const;  // compared: 0xa7df80
};
