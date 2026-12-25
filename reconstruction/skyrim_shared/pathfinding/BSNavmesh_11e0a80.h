// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh_11e0a80, Triangle11e0a80, EdgePortal11e0a80, EdgeInfo11e0a80, NavmeshArray11e0a80: GUESS(low) STANDIN; partial views of BSNavmesh and its parts
// BSNavmeshInfo_11e0a80: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class is BSNavmeshInfo
// BSNavmeshInfo_11e0a80::navMeshID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// eType, Portal: SYMBOLS(fo4-pdb)
// flags, kEdgeFlags, meshID, triangle, data, unk08, size, unk14, unk00, edgeInfos, HasPortalTo, found, edge, a_info, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BSNavmeshInfo_11e0a80
{
    std::uint32_t navMeshID;  // 00
};

// The flags of the three edges of a triangle.
constexpr std::uint32_t kEdgeFlags = 7;

// A triangle. An edge whose flag is set leads through the edge information instead of to a neighbour.
struct Triangle11e0a80
{
    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C; the community header has two 16-bit members here, one word is a guess
};
static_assert(sizeof(Triangle11e0a80) == 0x10, "triangle size");

// The place in another mesh an edge leads to.
struct EdgePortal11e0a80
{
    std::uint32_t meshID;    // 00
    std::uint16_t triangle;  // 04
};

struct EdgeInfo11e0a80
{
    std::int32_t eType;        // 00
    EdgePortal11e0a80 Portal;  // 04
};
static_assert(sizeof(EdgeInfo11e0a80) == 0x0C, "edge information size");

template <class T>
struct NavmeshArray11e0a80
{
    // The item with this index.
    const T& operator[](std::uint32_t a_index) const { return data[a_index]; }

    T* data;              // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};

class BSNavmesh_11e0a80
{
public:
    bool HasPortalTo(const BSNavmeshInfo_11e0a80* a_info) const;  // compared: 0x11e0a80

    std::uint8_t unk00[0x28];                       // 00
    NavmeshArray11e0a80<Triangle11e0a80> triangles;  // 28
    NavmeshArray11e0a80<EdgeInfo11e0a80> edgeInfos;  // 40
};
static_assert(offsetof(BSNavmesh_11e0a80, edgeInfos) == 0x40, "edge information offset");
