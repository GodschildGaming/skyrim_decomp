// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1d440, Resourced1d440, Paird1d440, reserved, count, first, second, flags, Released1d440: GUESS(low)
#pragma once

struct Resourced1d440 {
    char reserved[16];
    unsigned count;
};

struct Paird1d440 {
    Resourced1d440* first;
    Resourced1d440* second;
    unsigned char flags;
};

void Released1d440(Resourced1d440* resource);

Paird1d440* Functiond1d440(Paird1d440* pair, unsigned mode);
