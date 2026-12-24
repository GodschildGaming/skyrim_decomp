// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1418470, Pending_1418470, Pool_1418470, owner, unknown, data, index, first, second, GetPool_1418470, ReturnEntry_1418470, ReturnBlock_1418470: GUESS(low)
#pragma once

struct Pending_1418470 {
    void* owner;
    void* unknown;
    void* data;
    unsigned short index;
    unsigned short first;
    unsigned short second;
};

struct Pool_1418470 {
    void ReturnEntry_1418470(unsigned short, unsigned short, unsigned short, void*);
    void ReturnBlock_1418470(void*);
};

Pool_1418470* GetPool_1418470(void*);

void Function1418470(Pending_1418470* pending);
