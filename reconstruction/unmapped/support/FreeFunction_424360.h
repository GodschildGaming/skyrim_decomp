// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vector424360, x, y, z, equals, other, origin424360, State424360, unknown, position, gap, active, counter, tail, dirty, Function424360, state, value: GUESS(low)
#pragma once

struct Vector424360 {
    float x, y, z;

    inline bool equals(const Vector424360& other) const
    {
        return x == other.x && y == other.y && z == other.z;
    }
};

extern "C" Vector424360 origin424360;

struct State424360 {
    char unknown[0x1a0];
    Vector424360 position;
    char gap[0x4c];
    unsigned active;
    unsigned counter;
    char tail[0x15];
    bool dirty;
};

void Function424360(State424360* state, const Vector424360* value);  // compared: 0x424360
