// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc0a60, Nodedc0a60, Pairdc0a60, Querydc0a60, Ownerdc0a60, callbackdc0a60, preparedc0a60, resolvedc0a60, updatedc0a60, finishdc0a60, dropdc0a60: GUESS(low)
// unknown, flags, first, second, borrowed, storage, current: GUESS(low)
#pragma once

#include <cstdint>

struct Nodedc0a60 {
    std::uint8_t unknown[16];
    unsigned flags;
};
struct Pairdc0a60 {
    Nodedc0a60* first;
    Nodedc0a60* second;
    std::uint8_t borrowed;
};
struct Querydc0a60 {
    std::uint8_t storage[40];
};
struct Ownerdc0a60 {
    std::uint8_t unknown[0x90];
    Nodedc0a60* current;
};
extern "C" {
void callbackdc0a60();
Querydc0a60* preparedc0a60(Querydc0a60*, void*, void (*)());
Pairdc0a60* resolvedc0a60(Querydc0a60*, Pairdc0a60*, unsigned);
void updatedc0a60(Nodedc0a60*);
void finishdc0a60(Querydc0a60*);
}

static inline void dropdc0a60(Nodedc0a60*& node)
{
    auto owned = node;
    if (owned && (owned->flags & 0x3ffffff)) {
        --owned->flags;
        updatedc0a60(owned);
    }
}

bool Functiondc0a60(Ownerdc0a60* owner, void* input);  // compared: 0xdc0a60
