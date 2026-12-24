// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5690a0, Obj5690a0::Function5690a0, Volume569010, Function569010, a_volume, a_object: GUESS(low) STANDIN; the owner class is not identified
#pragma once

class Obj5690a0;
struct Volume569010;

bool Function569010(const Volume569010& a_volume, const Obj5690a0& a_object);  // callee at 0x569010, declared only

// guess: an object with a position and a radius.
class Obj5690a0
{
public:
    bool Function5690a0(const Volume569010& a_volume) const;  // compared: 0x5690a0
};
