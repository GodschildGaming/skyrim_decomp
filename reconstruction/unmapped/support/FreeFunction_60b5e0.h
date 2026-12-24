// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Head_60b5e0, Tail_60b5e0, Pair_60b5e0, FinalPair_60b5e0, Record_60b5e0, data, head, tail, owner, first, second, index, third, prepare_60b5e0: GUESS(low)
#pragma once

struct Head_60b5e0 {
    unsigned long long data[2];
    Head_60b5e0();
    ~Head_60b5e0();
};

struct Tail_60b5e0 {
    unsigned char data[8];
    Tail_60b5e0();
    ~Tail_60b5e0();
};

struct Pair_60b5e0 {
    Head_60b5e0 head;
    Tail_60b5e0 tail;
    ~Pair_60b5e0();
};

struct FinalPair_60b5e0 {
    Head_60b5e0 head;
    Tail_60b5e0 tail;
    ~FinalPair_60b5e0();
};

void prepare_60b5e0(Pair_60b5e0*);

struct Record_60b5e0 {
    void* owner;
    Pair_60b5e0 first;
    Pair_60b5e0 second;
    long long index;
    FinalPair_60b5e0 third;

    explicit Record_60b5e0(void* source);
};
