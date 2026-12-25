// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondfe500, Blockdfe500, Ownerdfe500, Heapdfe500, heapdfe500, size, values, block, release, reserveWords, reserved, unused0, unused1, unused2, unused3, unused4, unused5, unused6, unused7, unused8, unused9, unused11: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Blockdfe500 {
    unsigned size;
    unsigned values[1];
};

struct Ownerdfe500 {
    void* reserved;
    Blockdfe500* block;
};

struct Heapdfe500 {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual Blockdfe500* reserveWords(std::size_t bytes, unsigned flags);
    virtual void unused11();
    virtual void release(Blockdfe500*);
};

extern "C" Heapdfe500* heapdfe500;

void Functiondfe500(Ownerdfe500* owner, const Blockdfe500* source);
