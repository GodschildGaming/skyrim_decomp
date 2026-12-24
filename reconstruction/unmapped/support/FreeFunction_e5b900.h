// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione5b900, Name_e5b900, Node_e5b900, prefix, text, taggedName, value, unknown, Child_e5b900, node, children, count: GUESS(low)
#pragma once

#include <cstdint>

#include <cstring>

struct Name_e5b900 {
    unsigned prefix[3];
    char text[1];
};

struct Node_e5b900 {
    unsigned prefix[4];
    std::uintptr_t taggedName;
    int value;
    unsigned unknown[5];
    struct Child_e5b900 {
        Node_e5b900* node;
    };
    Child_e5b900* children;
    std::uint64_t count;
};

int Functione5b900(const Node_e5b900* node, const char* name);
