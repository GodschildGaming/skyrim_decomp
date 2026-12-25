// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426b0000_9_gs.cpp:6
// 0x13db6e0 GuidString13db6e0::GuidString13db6e0
// CI hash: 0x13db6e0 ??0GuidString13db6e0@@QEAA@XZ
// Adapted bodies: the constructor follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "GuidString13db6e0.h"

// Makes a new GUID and writes it down byte by byte.
GuidString13db6e0::GuidString13db6e0()
{
    Guid13db6e0 guid;
    CoCreateGuid(&guid);
    text.Function13db880(g_text1b0c440, static_cast<std::uint8_t>(guid.Data1 >> 24), static_cast<std::uint8_t>(guid.Data1 >> 16),
                         static_cast<std::uint8_t>(guid.Data1 >> 8), static_cast<std::uint8_t>(guid.Data1), static_cast<std::uint8_t>(guid.Data2 >> 8),
                         static_cast<std::uint8_t>(guid.Data2), static_cast<std::uint8_t>(guid.Data3 >> 8), static_cast<std::uint8_t>(guid.Data3),
                         guid.Data4[0], guid.Data4[1], guid.Data4[2], guid.Data4[3], guid.Data4[4], guid.Data4[5], guid.Data4[6], guid.Data4[7]);
}
