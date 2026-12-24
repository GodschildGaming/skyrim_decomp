// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Mesh1140b80, CountParts1140b80, part: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkgpMesh::countParts
// Triangle1140b80, next, unk08, unk00, first: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Triangle1140b80
{
    Triangle1140b80* next;     // 00
    std::uint8_t unk08[0x48];  // 08
    std::int32_t part;         // 50
};

struct Mesh1140b80
{
    std::uint8_t unk00[0x30];  // 00
    Triangle1140b80* first;    // 30

    std::int32_t CountParts1140b80() const;
};
