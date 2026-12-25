// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// EdgeRestore_1150610::Restore, EdgeRestore_1150610, Triangulator_1150610, Triangle_1150610, Edge_1150610, SavedEdge_1150610: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// triangle, index, first, second, third, unk18, unk20, links, present, data, saved, SetEdgeData, Link, Twin, IsOpen, a_triangulator, a_edge, a_saved, value, twin, i: GUESS(low); puts the saved data back on a triangle edge and on its twin
#pragma once

#include <cstdint>

// The data kept for one edge.
struct SavedEdge_1150610
{
    bool          present;  // 00
    std::uint64_t data[4];  // 08
};

struct Triangle_1150610;

// One side of a triangle.
struct Edge_1150610
{
    // The packed neighbour across this side.
    std::uintptr_t Link() const;

    // Whether no triangle lies across this side.
    bool IsOpen() const { return (Link() & ~static_cast<std::uintptr_t>(3)) == 0; }

    // The same side as seen from the neighbour.
    Edge_1150610 Twin() const
    {
        const std::uintptr_t value = Link();
        Edge_1150610 twin;
        twin.index = static_cast<std::int32_t>(value & 3);
        twin.triangle = reinterpret_cast<Triangle_1150610*>(value & ~static_cast<std::uintptr_t>(3));
        return twin;
    }

    Triangle_1150610* triangle;  // 00
    std::int32_t      index;     // 08
};

// A triangle of the mesh being built; each link holds the neighbour and its side in the low bits.
struct Triangle_1150610
{
    const void*    first;     // 00
    const void*    second;    // 08
    const void*    third;     // 10
    std::uint64_t  unk18;     // 18
    std::uint64_t  unk20;     // 20
    std::uintptr_t links[3];  // 28
};

inline std::uintptr_t Edge_1150610::Link() const
{
    return triangle->links[index];
}

// No data members: partial view of Triangulator_1150610.
struct Triangulator_1150610
{
    void SetEdgeData(const Edge_1150610& a_edge, const std::uint64_t* a_data);  // callee at 0x1159270
};

// No data members: partial view of EdgeRestore_1150610.
struct EdgeRestore_1150610
{
    void Restore(Triangulator_1150610& a_triangulator, Edge_1150610 a_edge, const SavedEdge_1150610* a_saved);
};
