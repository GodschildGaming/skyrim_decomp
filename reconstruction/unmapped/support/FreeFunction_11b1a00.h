// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b1a00, Node11b1a00, Info11b1a00, Context11b1a00, Visitor11b1a00, Ops11b1a00, unused, next, left, right, info, units, first, second, ops, visit, unused10, unused28: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Info11b1a00 {
    std::uint64_t unused[4];
    std::uint64_t second;
    std::uint64_t first;
};

struct Node11b1a00 {
    void* unused;
    Node11b1a00* next;
    void* unused10;
    Node11b1a00* left;
    Node11b1a00* right;
    void* unused28[3];
    Info11b1a00* info;
    std::uint64_t units;
};

struct Context11b1a00 {
    std::uint64_t unused[6];
    std::uint64_t first;
    std::uint64_t second;
};

struct Visitor11b1a00;
struct Ops11b1a00 {
    void* unused;
    void (*visit)(Visitor11b1a00*, Context11b1a00*, Node11b1a00*, std::uint64_t, unsigned);
};

struct Visitor11b1a00 {
    Ops11b1a00* ops;
};

void Function11b1a00(const std::uint64_t* shift, Node11b1a00* root, Context11b1a00* context,
    Visitor11b1a00* visitor, unsigned flags);
