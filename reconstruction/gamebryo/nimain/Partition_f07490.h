// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partition_f07490, Partition::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// vertexDesc, bones, weights, vertexMap, bonePalette, triList, stripLengths, vertices, triangles, numBones, strips, bonesPerVertex, unk44, buffData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk42, unk43: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One part of a skin partition: its bones, weights and index lists. The merged view, NiSkinPartition::Partition, has no
// constructor, so this unit keeps a view of its own.
class Partition_f07490
{
public:
    Partition_f07490();  // compared: 0xf07490

    std::uint64_t  vertexDesc;      // 00
    std::uint16_t* bones;           // 08
    float*         weights;         // 10
    std::uint16_t* vertexMap;       // 18
    std::uint8_t*  bonePalette;     // 20
    std::uint16_t* triList;         // 28
    std::uint16_t* stripLengths;    // 30
    std::uint16_t  vertices;        // 38
    std::uint16_t  triangles;       // 3A
    std::uint16_t  numBones;        // 3C
    std::uint16_t  strips;          // 3E
    std::uint16_t  bonesPerVertex;  // 40
    std::uint8_t   unk42;           // 42
    std::uint8_t   unk43;           // 43
    std::uint32_t  unk44;           // 44
    void*          buffData;        // 48
};
static_assert(offsetof(Partition_f07490, vertices) == 0x38, "vertices offset");
static_assert(sizeof(Partition_f07490) == 0x50, "Partition_f07490 size");
