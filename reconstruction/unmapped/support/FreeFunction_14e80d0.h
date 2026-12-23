// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14e80d0, Node_14e80d0, Branch_14e80d0, unknown_14e80d0, children_14e80d0, capacity_14e80d0, count_14e80d0, Methods_14e80d0, prefix_14e80d0, branch_14e80d0, middle_14e80d0, leaf_14e80d0, methods_14e80d0: GUESS(low)
#pragma once

struct Node_14e80d0;
struct Branch_14e80d0
{
    unsigned char unknown_14e80d0[0x118];
    Node_14e80d0** children_14e80d0;
    unsigned short capacity_14e80d0;
    unsigned short count_14e80d0;
};

struct Methods_14e80d0
{
    void* prefix_14e80d0[3];
    Branch_14e80d0* (*branch_14e80d0)(Node_14e80d0*);
    void* middle_14e80d0[3];
    void* (*leaf_14e80d0)(Node_14e80d0*);
};

struct Node_14e80d0
{
    Methods_14e80d0* methods_14e80d0;
};

void Function14e80d0(Node_14e80d0* node);
