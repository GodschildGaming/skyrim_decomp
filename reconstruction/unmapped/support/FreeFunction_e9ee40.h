// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Iteme9ee40, datae9ee40, unknowne9ee40, lefte9ee40, righte9ee40, flagse9ee40, widthe9ee40, heighte9ee40, Nodee9ee40, previouse9ee40, nexte9ee40, iteme9ee40, Liste9ee40, prefixe9ee40, ende9ee40, Ownere9ee40, storagee9ee40, liste9ee40, accumulatee9ee40, Functione9ee40: GUESS(low)
#pragma once

#include <cstdint>

struct Iteme9ee40 {
    void* datae9ee40;
    std::uint64_t unknowne9ee40[2];
    void* lefte9ee40;
    void* righte9ee40;
    unsigned flagse9ee40;
    std::uint16_t widthe9ee40;
    std::uint16_t heighte9ee40;
};

struct Nodee9ee40 {
    Nodee9ee40* previouse9ee40;
    Nodee9ee40* nexte9ee40;
    Iteme9ee40* iteme9ee40;
};

struct Liste9ee40 {
    unsigned char prefixe9ee40[0x48];
    Nodee9ee40 ende9ee40;
};

struct Ownere9ee40 {
    unsigned char storagee9ee40[0xa88];
    Liste9ee40 liste9ee40;
};

extern "C" void accumulatee9ee40(Liste9ee40*, void*, unsigned*);

unsigned Functione9ee40(Ownere9ee40* owner);
