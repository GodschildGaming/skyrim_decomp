// Source exposure: binary-analysis (the pinned image listing; a matched unit).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_1237e10, NavmeshRecord1237e10, NavPoint1237e10, NavLocation1237e10, id, navmesh, triangle, unk0A, x, y, z, point, a_location, a_buffer, a_size, gLocationFormat: GUESS(low) STANDIN; reads as a debug description of a navmesh position
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlock118990.h"

// The record whose first field identifies a navmesh.
struct NavmeshRecord1237e10
{
    std::uint32_t id;  // 00
};

// A point in world space.
struct NavPoint1237e10
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A position on a navmesh: the mesh, the triangle and the point.
struct NavLocation1237e10
{
    const NavmeshRecord1237e10* navmesh;   // 00
    std::uint16_t               triangle;  // 08
    std::uint16_t               unk0A[3];  // 0A
    NavPoint1237e10             point;     // 10
};

// The format of the description.
extern const char gLocationFormat[];

// Writes the description of a navmesh position into a buffer.
void Function_1237e10(const NavLocation1237e10& a_location, char* a_buffer, std::uint32_t a_size);
