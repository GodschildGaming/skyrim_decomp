// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione061f0, Resource_e061f0, Release_e061f0, Retain_e061f0, Point_e061f0, State_e061f0: GUESS(low)
// x, y, z, flags, resource, unknown, points, holds, reset: GUESS(low)
#pragma once

#include <cstdint>

struct Resource_e061f0;
void Release_e061f0(Resource_e061f0*);
void Retain_e061f0(Resource_e061f0*);


struct Point_e061f0
{
    float x, y, z;

    Point_e061f0& operator=(const Point_e061f0& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct State_e061f0
{
    unsigned char flags;
    Resource_e061f0* resource;
    std::uint64_t unknown[2];
    Point_e061f0 points[2];

    bool holds(Resource_e061f0* other) const
    {
        return (flags & 0x10) && other == resource;
    }

    void reset(unsigned newFlags, Resource_e061f0* next)
    {
        if ((flags & 0x10) && resource)
            Release_e061f0(resource);
        flags = static_cast<unsigned char>(newFlags);
        resource = next;
        if (next)
            Retain_e061f0(next);
    }
};

void Functione061f0(State_e061f0* state, unsigned flags, Resource_e061f0* resource, const Point_e061f0* points);  // compared: 0xe061f0
