// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a3ce0, Node11a3ce0, previous, next, payload, owner, tag: GUESS(low)
#pragma once

#include <cstdint>

struct Node11a3ce0 {
    Node11a3ce0* previous;
    Node11a3ce0* next;
    void* payload;
    void* owner;
    unsigned tag;
};

Node11a3ce0* Function11a3ce0(Node11a3ce0* node, void*, Node11a3ce0* previous, void* owner, unsigned tag, void* payload);
