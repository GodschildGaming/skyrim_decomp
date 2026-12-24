// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see the header).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::operator= (see its sibling citation); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_radius: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingRequest, BSPathingSolution, BSPathingLocation, BSPathingNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSPathingStart, location, clientData, start, tangent, firstLoadedVirtualNodeIndex, currentPathingNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest::radius: CRASHLOGGER_PDB(59818@2026.10.24); the radius member of BSPathingActorAttributes, folded in here
// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without the bases
// _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in the base classes there
// Function11be520, Function11bd0e0, g_instance31ec8d8, g_float17ff7dc, kClientData1, unk00, unk0C, unk2C, unk14, unk30, unk34, unk44, unk48, unk8C, a_request, a_solution, a_arg1, a_from, a_to: GUESS(low)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); treated as adapted in the units 11bc210, 11b9af0, 11b9c10, 4d7d70, 4d98d0 and 11be520, which share this body. It reached 11bc210 through the solved unit BSNavmesh_11e22c0.h, which adapted it from there; 11b9af0 and 11b9c10 followed BSPathingLocation_11b66b0.h, 4d7d70 and 4d98d0 followed Pathing_4d79f0.h, which both only note the resemblance; 11be520 followed bshavok/bhkLiquidAction_10bf080.h, which has no note
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=, treated as adapted; the file itself was not used)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSPathingLocation
{
public:
    NiPoint3      location;     // 00
    std::uint8_t  unk0C[0x1F];  // 0C
    std::uint8_t  clientData;   // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

struct BSPathingNode
{
    BSPathingLocation location;  // 00
    void*             unk30;     // 30
    NiPoint3          tangent;   // 38
    std::uint32_t     unk44;     // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

template <class T>
class BSTArray
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

class BSPathingRequest
{
public:
    std::uint8_t   unk00[0x10];  // 00
    BSPathingStart start;        // 10
    std::uint8_t   unk48[0x78];  // 48
    float          radius;       // C0
};
static_assert(offsetof(BSPathingRequest, radius) == 0xC0, "BSPathingRequest::radius offset");

class BSPathingSolution
{
public:
    std::uint8_t            unk00[0x88];                  // 00
    std::int32_t            firstLoadedVirtualNodeIndex;  // 88
    std::int32_t            unk8C;                        // 8C
    BSTArray<BSPathingNode> currentPathingNodes;          // 90
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");

class Pathing
{
public:
    NiPoint3 Function11bd0e0(float a_arg1, const BSPathingLocation* a_from, const BSPathingLocation* a_to, float a_radius);
    void Function11be520(const BSPathingRequest* a_request, BSPathingSolution* a_solution);  // compared: 0x11be520
};

// guess: that the global holds a Pathing. The solved units BSPathingLocation_11b66b0.h and BSPathBuilder_12054a0.h
// declare the same global under other names and with stand-in types.
extern Pathing* g_instance31ec8d8;  // rva: 0x31ec8d8
extern const float g_float17ff7dc;  // rva: 0x17ff7dc
