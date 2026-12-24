// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond17890, Target_d17890, Link_d17890, unknown, countFlags, target, flags, Release_d17890: GUESS(low)
#pragma once

struct Target_d17890 {
    unsigned char unknown[16];
    unsigned countFlags;
};

struct Link_d17890 {
    unsigned char unknown[8];
    Target_d17890* target;
    unsigned char flags;
};

extern "C" void Release_d17890(Target_d17890*);

void Functiond17890(Link_d17890* link, Target_d17890* target, bool borrowed);
