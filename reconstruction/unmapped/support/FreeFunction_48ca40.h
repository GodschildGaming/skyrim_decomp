// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function48ca40, Slot48ca40, Item48ca40, Resolve48ca40, g_slots48ca40, Destroy48ca40: GUESS(low)
#pragma once

struct Slot48ca40;
struct Item48ca40
{
    virtual ~Item48ca40();
};

extern Slot48ca40* g_slots48ca40[8];
extern Item48ca40* Resolve48ca40(Slot48ca40** slot);

void Function48ca40();
