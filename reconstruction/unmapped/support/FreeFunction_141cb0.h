// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function141cb0, Record141cb0, storage, Reverse141cb0: GUESS(low)
#pragma once

struct Record141cb0 {
    unsigned char storage[0x170];
};

void Reverse141cb0(Record141cb0* first, Record141cb0* last);

Record141cb0* Function141cb0(Record141cb0* first, Record141cb0* middle, Record141cb0* last);
