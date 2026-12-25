// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_f_o2.cpp:188
// Adapted bodies: DeallocateArray of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiGeometryDataefaf20: GUESS(low) STANDIN; NiGeometryData with the array parameters of Replace as small holders, not as pointers
// Replace, DeallocateArray, SetActiveVertexCount, GetActiveVertexCount, FreeVertexData, Vertices, Colors, TexCoords: GUESS(low) STANDIN
// vertices, id, dirtyFlags, dataFlags, bound, vertex, normal, color, texture: GUESS(low) STANDIN; the names follow NiGeometryData_ef9cc0.h
#pragma once

#include "NiGeometryData_ef9cc0.h"

// The vertex arrays of a mesh.
class NiGeometryDataefaf20 : public NiObject
{
public:
    using Vertices = NiGeometryData::TPtrAllocation<NiPoint3>;
    using Colors = NiGeometryData::TPtrAllocation<NiColorA>;
    using TexCoords = NiGeometryData::TPtrAllocation<NiPoint2>;

    virtual void          SetActiveVertexCount(std::uint16_t a_count);  // 25
    virtual std::uint16_t GetActiveVertexCount() const;                 // 26

    // Exchanges the vertex arrays for the given ones.
    void Replace(std::uint16_t a_vertices, Vertices a_vertex, Vertices a_normal, Colors a_color, TexCoords a_texture,
        std::uint16_t a_numTextureSets, std::uint16_t a_nbtMethod);

    std::uint16_t vertices;    // 10
    std::uint16_t id;          // 12
    std::uint16_t dirtyFlags;  // 14
    std::uint16_t dataFlags;   // 16
    NiBound       bound;       // 18
    Vertices      vertex;      // 28
    Vertices      normal;      // 30
    Colors        color;       // 38
    TexCoords     texture;     // 40
};
static_assert(offsetof(NiGeometryDataefaf20, texture) == 0x40, "NiGeometryDataefaf20::texture offset");

// Gives a block of vertex data back to the process allocator.
inline void FreeVertexData(void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, true);
}

// Frees an array of vertex data and forgets it.
template <class T>
inline void DeallocateArray(NiGeometryData::TPtrAllocation<T>& a_array)
{
    FreeVertexData(a_array._ptr);
    a_array._ptr = nullptr;
}
