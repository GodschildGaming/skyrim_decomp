// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona74010, Recorda74010, SwapRecorda74010, ClearThirda74010, ClearSeconda74010, ClearFirsta74010, ClearBasea74010, base, first, second, third: GUESS(low)
#pragma once

void ClearThirda74010(void*);
void ClearSeconda74010(void*);
void ClearFirsta74010(void*);
void ClearBasea74010(void*);

struct Recorda74010 {
    char base[0x28];
    char first[0x18];
    char second[0x10];
    char third[0x28];

    Recorda74010(const Recorda74010&);
    Recorda74010& operator=(const Recorda74010&);

};

void Functiona74010(Recorda74010* left, Recorda74010* right);
