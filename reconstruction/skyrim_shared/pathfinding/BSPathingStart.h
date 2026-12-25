// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; community declarations).
// Code origin: original declarations; the inline NiPoint3 constructors are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, NiPoint3::NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSNavmeshInfo, BSPathingCell, BSPathingStart, BSPathingStart::location, BSPathingStart::tangent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the layouts follow reconstruction/generated/crashlogger_pdb/types
// BSPathingStreamRead: EXE_RTTI STANDIN; its slots are left out, nothing here calls them
// niPointZero, BSPathingStreamRead::~BSPathingStreamRead, BSPathingLocation::~BSPathingLocation, BSPathingLocation::operator=, BSPathingLocation::Function11b81e0, BSPathingLocation::unk0C, BSPathingLocation::unk2C, BSPathingStart::unk34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"

class BSNavmeshInfo;

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const NiPoint3 niPointZero;  // data at 0x331c458

// Reads pathing objects.
class BSPathingStreamRead
{
public:
    virtual ~BSPathingStreamRead();
};

// The cell or world space a location lies in; its own members are not declared.
class BSPathingCell : public CountedObject
{
};

// A point on the navmesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();                                         // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    // Reads the location back from a stream.
    void Function11b81e0(const BSPathingStreamRead& a_stream);  // callee at 0x11b81e0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18, an engine array of BSNavmeshInfo pointers
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation::pathingCell offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path begins and which way the mover faces there.
class BSPathingStart
{
public:
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(offsetof(BSPathingStart, tangent) == 0x30, "BSPathingStart::tangent offset");
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");
