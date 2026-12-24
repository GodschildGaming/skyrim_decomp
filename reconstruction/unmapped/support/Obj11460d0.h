// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x1146130.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1146130 (reconstruction/unmapped/support/Obj1146130.cpp).
// hkgpMesh, isClosedManifold, countParts: CRASHLOGGER_PDB(59818@2026.10.24); only named in the comment below
// Obj11460d0, Node11460d0, Function11460d0, next, part, triangles, unk00, unk08, a_part: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a triangle of the mesh; countParts reads the same field to find the highest part number.
struct Node11460d0
{
    Node11460d0* next;         // 00
    std::uint64_t unk08[0x9];  // 08
    std::int32_t part;         // 50
};
static_assert(offsetof(Node11460d0, part) == 0x50, "Node11460d0::part offset");

// guess: hkgpMesh, whose functions isClosedManifold and countParts walk the same list at 0x30. No caller was found.
class Obj11460d0
{
public:
    void Function11460d0(std::int32_t a_part) const;  // compared: 0x11460d0

    std::uint64_t unk00[0x6];  // 00
    Node11460d0* triangles;    // 30
};
static_assert(offsetof(Obj11460d0, triangles) == 0x30, "Obj11460d0::triangles offset");
