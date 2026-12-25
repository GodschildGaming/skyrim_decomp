// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CompressedMeshBuilder10e7a90, CompressedMesh10e7a90, MeshPart10e7a90: GUESS(low) STANDIN
// FinishLastPart, parts, first98, firstA8, firstB8, first1C, count98, countA8, countB8, count1C, array98, arrayA8, arrayB8, hasExtraItems, extraItems, a_mesh: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// One part of a mesh: where its items start in each shared array, and how many items it has there.
struct MeshPart10e7a90
{
    std::int32_t unk00;    // 00
    std::int32_t firstA8;  // 04
    std::int32_t countA8;  // 08
    std::int32_t first98;  // 0C
    std::int32_t count98;  // 10
    std::int32_t firstB8;  // 14
    std::int32_t countB8;  // 18
    std::int32_t first1C;  // 1C
    std::int32_t count1C;  // 20
};
static_assert(sizeof(MeshPart10e7a90) == 0x24, "mesh part size");

// The mesh being built; only the shared arrays are named.
struct CompressedMesh10e7a90
{
    std::uint8_t unk00[0x98];  // 00
    hkArray<void> array98;     // 98
    hkArray<void> arrayA8;     // A8
    hkArray<void> arrayB8;     // B8
};
static_assert(offsetof(CompressedMesh10e7a90, arrayB8) == 0xB8, "third shared array offset");

class CompressedMeshBuilder10e7a90
{
public:
    void FinishLastPart(const CompressedMesh10e7a90* a_mesh);  // compared: 0x10e7a90

    std::uint8_t unk00[0xB0];             // 00
    hkArray<MeshPart10e7a90> parts;       // B0
    hkArray<void> extraItems;             // C0
    bool hasExtraItems;                   // D0
};
static_assert(offsetof(CompressedMeshBuilder10e7a90, hasExtraItems) == 0xD0, "extra item flag offset");
