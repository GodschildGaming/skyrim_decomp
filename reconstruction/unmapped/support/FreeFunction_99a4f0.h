// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function99a4f0, Node99a4f0, List99a4f0, Check99a4f0, unknown, unknown1, unknown2, kind, link, condition, enabled, nodes, count: GUESS(low)
#pragma once

struct Node99a4f0 {
    unsigned char unknown[0x18];
    unsigned kind;
    unsigned char unknown1[4];
    unsigned link;
    unsigned char unknown2[4];
    void* condition;
    bool enabled;
};

struct List99a4f0 {
    Node99a4f0* nodes;
    unsigned char unknown[8];
    unsigned count;
};

extern "C" bool Check99a4f0(void* condition);

bool Function99a4f0(const Node99a4f0* node, const List99a4f0* list);
