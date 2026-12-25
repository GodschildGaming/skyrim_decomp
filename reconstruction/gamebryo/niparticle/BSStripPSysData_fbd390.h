// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_d_o2.cpp:9
// Adapted bodies: none.
// NiMalloc, NiPSysData, CopyMembers, BSStripPSysData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StripPoint, StripData, pPoints, iPointCount, iMaxPointCount, fLastUpdateTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pStripList, fStartCapSize, fEndCapSize, fPointAge, usMaxPointCount, bDoZPrePass: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// stripCount, unk00, unk0C, unk10, unk14, unk18, unk20, a_bytes, a_destination, a_process: GUESS(low) STANDIN
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiAVObject_f23b90.h"

extern void* NiMalloc(std::size_t a_bytes);  // callee at 0xeac790

class NiPSysData : public NiObject
{
public:
    void CopyMembers(NiPSysData* a_destination, NiCloningProcess& a_process);  // callee at 0xfaa990

    std::uint16_t unk10;        // 10
    std::uint16_t stripCount;   // 12, for a strip system the number of its strips
    std::uint8_t  unk14[0x94];  // 14
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");

// Particles drawn as strips that follow their paths.
class BSStripPSysData : public NiPSysData
{
public:
    struct StripPoint
    {
        std::uint8_t unk00[0xB8];  // 00
    };

    struct StripData
    {
        StripPoint*  pPoints;          // 00
        std::int32_t iPointCount;      // 08
        std::int32_t unk0C;            // 0C
        std::int32_t iMaxPointCount;   // 10
        std::int32_t unk14;            // 14
        std::int32_t unk18;            // 18
        float        fLastUpdateTime;  // 1C
        std::uint8_t unk20[0x8];       // 20
    };

    void CopyMembers(BSStripPSysData* a_destination, NiCloningProcess& a_process);

    StripData*    pStripList;       // A8
    float         fStartCapSize;    // B0
    float         fEndCapSize;      // B4
    float         fPointAge;        // B8
    std::uint16_t usMaxPointCount;  // BC
    bool          bDoZPrePass;      // BE
};
static_assert(sizeof(BSStripPSysData::StripData) == 0x28, "StripData size");
static_assert(offsetof(BSStripPSysData, usMaxPointCount) == 0xBC, "BSStripPSysData::usMaxPointCount offset");
