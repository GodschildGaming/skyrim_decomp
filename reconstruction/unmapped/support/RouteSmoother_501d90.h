// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RouteSmoother_501d90::Smooth, RouteSmoother_501d90, Point_501d90, Request_501d90, RequestRef_501d90, Points_501d90: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, z, unk00, startHeight, unk1C, destination, request, data, size, a_other, a_request, a_points, a_index, count, goal, index, position, next: GUESS(low); raises the low points of a flying route
#pragma once

#include <cstdint>

// A point or direction, copied member by member.
struct Point_501d90
{
    Point_501d90(const Point_501d90& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    Point_501d90& operator=(const Point_501d90& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Partial view of Request_501d90: the heights used here.
struct Request_501d90
{
    std::uint64_t unk00[3];     // 00
    float         startHeight;  // 18
    std::uint32_t unk1C[15];    // 1C
    Point_501d90  destination;  // 58
};

// The handle the caller holds.
struct RequestRef_501d90
{
    const Request_501d90* request;  // 00
};

// Partial view of Points_501d90: a scrap array of points.
struct Points_501d90
{
    Point_501d90& operator[](std::uint32_t a_index) { return data[a_index]; }

    std::uint64_t unk00;     // 00
    Point_501d90* data;      // 08
    std::uint64_t unk10;     // 10
    std::uint32_t size;      // 18
};

// No data members: partial view of RouteSmoother_501d90.
struct RouteSmoother_501d90
{
    static void Smooth(const RequestRef_501d90& a_request, Points_501d90& a_points);  // by reference: the array is edited in place
};
