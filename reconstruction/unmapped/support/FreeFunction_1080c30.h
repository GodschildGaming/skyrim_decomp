// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1080c30, Transform1080c30, Node1080c30, rotation, translation, scale, reset1080c30, combine1080c30, prefix, parent, gap, local, Rotation1080c30, Position1080c30, elements, x, y, z, operator=: GUESS(low)
#pragma once

struct Rotation1080c30 {
    float elements[9];
};

struct Position1080c30 {
    float x, y, z;

    inline Position1080c30& operator=(const Position1080c30& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct Transform1080c30 {
    Rotation1080c30 rotation;
    Position1080c30 translation;
    float scale;

    void reset1080c30();
    Transform1080c30 combine1080c30(const Transform1080c30&) const;
};

struct Node1080c30 {
    char prefix[48];
    Node1080c30* parent;
    char gap[16];
    Transform1080c30 local;
};

void Function1080c30(Node1080c30* node, Node1080c30* root, Transform1080c30* result);
