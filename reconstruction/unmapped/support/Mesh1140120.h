// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Mesh1140120: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkgpMesh
// First1140120, Clear1140120, Second1140120, ClearCache1140120, unk00, unk010, unk028, unk108, unk109: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct First1140120
{
    void Clear1140120();

    std::uint8_t unk00[0x18];  // 00
};

struct Second1140120
{
    void Clear1140120();

    std::uint8_t unk00[0xE0];  // 00
};

struct Mesh1140120
{
    void ClearCache1140120();
    void Clear1140120();

    std::uint8_t unk00[0x10];  // 000
    First1140120 unk010;       // 010
    Second1140120 unk028;      // 028
    bool unk108;               // 108
    bool unk109;               // 109
};
