// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione36030, Itemse36030, Tokense36030, Tokene36030, kinde36030, texte36030, lengthe36030, itemse36030, counte36030, Iteme36030, unknowne36030, valuee36030, reservede36030, flagse36030, entriese36030, sizee36030, parsee36030: GUESS(low)
#pragma once

#include <cstddef>

struct Tokene36030 {
    unsigned kinde36030;
    const char* texte36030;
    std::size_t lengthe36030;
};
struct Tokense36030 {
    Tokene36030* itemse36030;
    std::size_t counte36030;
};
struct Iteme36030 {
    char unknowne36030[0x5e];
    unsigned short valuee36030;
    unsigned short reservede36030;
    unsigned short flagse36030;
};
struct Itemse36030 {
    Iteme36030** entriese36030;
    std::size_t sizee36030;
};
void parsee36030(float*, const char*, std::size_t);

void Functione36030(void*, Itemse36030* items, const Tokense36030* tokens);
