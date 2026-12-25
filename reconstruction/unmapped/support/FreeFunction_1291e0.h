// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node1291e0, left1291e0, parent1291e0, right1291e0, red1291e0, sentinel1291e0, key1291e0, Tree1291e0, head1291e0, Result1291e0, position1291e0, inserted1291e0, Key1291e0, create1291e0, insert1291e0, Function1291e0, Entry1291e0: GUESS(low)
#pragma once

#include <cstdint>

struct Node1291e0 {
    Node1291e0* left1291e0;
    Node1291e0* parent1291e0;
    Node1291e0* right1291e0;
    bool red1291e0;
    bool sentinel1291e0;
    std::uint64_t key1291e0;
};

struct Tree1291e0 {
    Node1291e0* head1291e0;
};

struct Result1291e0 {
    Node1291e0* position1291e0;
    bool inserted1291e0;
};

using Key1291e0 = std::uint64_t;
union Entry1291e0 {
    const Key1291e0* key1291e0;
    Node1291e0* position1291e0;
};
extern "C" Node1291e0* create1291e0(Tree1291e0*, Node1291e0*, const Entry1291e0&);
extern "C" void insert1291e0(Tree1291e0*, Entry1291e0*, Node1291e0*, Key1291e0*, Node1291e0*);
Result1291e0* Function1291e0(Tree1291e0*, Result1291e0*, const Key1291e0*);
