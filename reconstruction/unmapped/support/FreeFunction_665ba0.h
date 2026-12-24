// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function665ba0, Transform_665ba0, Node_665ba0, rows, x, y, z, scale, prefix, parent, unknown, local, combine_665ba0, Matrix_665ba0, rotation, position, Position_665ba0, operator=: GUESS(low)
#pragma once

#include <cstdint>

struct Matrix_665ba0 {
    float rows[3][3];
};

struct Position_665ba0 {
    float x, y, z;

    inline Position_665ba0& operator=(const Position_665ba0& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct Transform_665ba0 {
    Matrix_665ba0 rotation;
    Position_665ba0 position;
    float scale;

    inline Transform_665ba0& operator=(const Transform_665ba0& other)
    {
        rotation = other.rotation;
        position = other.position;
        scale = other.scale;
        return *this;
    }
};

struct Node_665ba0 {
    unsigned char prefix[0x30];
    const Node_665ba0* parent;
    unsigned char unknown[0x10];
    Transform_665ba0 local;
};

extern "C" Transform_665ba0* combine_665ba0(Transform_665ba0*, Transform_665ba0*, const Transform_665ba0*);

bool Function665ba0(const Node_665ba0* stop, const Node_665ba0* node, Transform_665ba0* result);
