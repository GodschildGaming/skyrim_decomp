// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Visit_15c49c0, Function15c49c0, Node_15c49c0, Methods_15c49c0, unknown_15c49c0, dispatch_15c49c0, methods_15c49c0, firstEnabled_15c49c0, fieldsA_15c49c0, first_15c49c0, second_15c49c0, fieldsB_15c49c0, secondEnabled_15c49c0, Pair_15c49c0, prefix_15c49c0, left_15c49c0, other_15c49c0, right_15c49c0, Composite_15c49c0: GUESS(low)
#pragma once

struct Node_15c49c0;
struct Methods_15c49c0
{
    void* unknown_15c49c0[2];
    void (*dispatch_15c49c0)(Node_15c49c0*);
};

struct Node_15c49c0
{
    Methods_15c49c0* methods_15c49c0;
    bool firstEnabled_15c49c0;
    char fieldsA_15c49c0[0x57];
    Node_15c49c0* first_15c49c0;
    Node_15c49c0* second_15c49c0;
    char fieldsB_15c49c0[0x1c];
    bool secondEnabled_15c49c0;
};

struct Pair_15c49c0
{
    char prefix_15c49c0[0xa0];
    Node_15c49c0* left_15c49c0;
    void* other_15c49c0;
    Node_15c49c0* right_15c49c0;
};

extern "C" Methods_15c49c0 Composite_15c49c0;

void Function15c49c0(Pair_15c49c0* pair);
