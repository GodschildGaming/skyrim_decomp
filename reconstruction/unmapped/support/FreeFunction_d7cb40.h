// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Blockd7cb40, wordsd7cb40, Recordd7cb40, prefixd7cb40, datad7cb40, valuesd7cb40, coded7cb40, kindd7cb40, flagsd7cb40, CopyPrefixd7cb40, Functiond7cb40: GUESS(low)
#pragma once

struct Blockd7cb40 {
    unsigned wordsd7cb40[8];
};

struct Recordd7cb40 {
    unsigned char prefixd7cb40[24];
    Blockd7cb40 datad7cb40;
    unsigned valuesd7cb40[9];
    unsigned short coded7cb40;
    unsigned char kindd7cb40;
    unsigned char flagsd7cb40;
};

void CopyPrefixd7cb40(Recordd7cb40*, const Recordd7cb40*);

Recordd7cb40* Functiond7cb40(Recordd7cb40* dst, const Recordd7cb40* src);
