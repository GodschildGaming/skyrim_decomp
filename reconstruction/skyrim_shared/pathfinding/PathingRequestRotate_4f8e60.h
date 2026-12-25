// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; sibling-build symbol names; the creator template from the sibling declarations; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing, except the creator template, which comes from the shared header; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e503b0.cpp:519; BSPathingLocation::SetFlag resembles it (CC0-1.0; found by the project's origin check during review)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fe7e10.cpp:153; BSPathingRequest::operatornew resembles it (CC0-1.0; found by the project's origin check during review)
// PathingRequestRotate: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the class named by the type descriptor of the creator whose vftable holds 0x4f8e60
// PathingRequestRotate::PathingRequestRotate: GUESS(low); the image only has it inlined into the creator
// BSPathingRequest, PathingRequest: EXE_RTTI STANDIN; the bases the type descriptors list
// BSIntrusiveRefCounted: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequest::PathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, BSPathingStart, BSPathingGoal, BSPathingActorAttributes: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); layouts from the CrashLogger types
// navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, location, tangent, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, radius, height, start, goal, actorAttributes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest::kActorFlag200: GUESS(low); its meaning is not known
// BSPathingLocation::SetFlag, BSPathingLocation::kFlag2, a_flag: GUESS(low); the meaning of the flag is not known
// unk00, unk14, unk2C, unk34, unk4C, unk08, unk98, unkB0, unkBA, unkBC, unkD8, attributeFlags, a_size: GUESS(low)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// IBSTCreator, BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../bssystem/BSTDerivedCreator.h"

#include <cstddef>
#include <cstdint>

// The reference count the requests carry after their vftable pointer.
struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount{ 0 };  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// A place on the navmesh.
class BSPathingLocation
{
public:
    static constexpr std::uint8_t kFlag2 = 2;

    BSPathingLocation();  // callee at 0x11b65c0

    // Sets one of the location's flags.
    void SetFlag(std::uint8_t a_flag)
    {
        flags |= a_flag;
    }

    std::uint32_t unk00[0x4];        // 00
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, flags) == 0x2A, "BSPathingLocation::flags offset");
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path begins.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path should end, and how closely.
struct BSPathingGoal
{
    std::uint32_t     unk00[0x3];            // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(offsetof(BSPathingGoal, location) == 0x10, "BSPathingGoal::location offset");
static_assert(offsetof(BSPathingGoal, goalRadius) == 0x44, "BSPathingGoal::goalRadius offset");
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// The size of the actor the path is for, and flags about it.
struct BSPathingActorAttributes
{
    float         radius;          // 00
    float         height;          // 04
    std::uint64_t unk08;           // 08
    std::uint32_t attributeFlags;  // 10
    std::uint32_t unk14;           // 14
};
static_assert(offsetof(BSPathingActorAttributes, attributeFlags) == 0x10, "BSPathingActorAttributes::attributeFlags offset");
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

// Only the members the constructors of the derived requests set are named.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static constexpr std::uint32_t kActorFlag200 = 0x200;

    BSPathingStart           start;             // 10
    BSPathingGoal            goal;              // 48
    std::uint64_t            unk98[0x3];        // 98
    std::uint16_t            unkB0[0x5];        // B0
    std::uint16_t            unkBA;             // BA
    std::uint32_t            unkBC;             // BC
    BSPathingActorAttributes actorAttributes;   // C0
    std::uint64_t            unkD8[0x5];        // D8
};
static_assert(offsetof(BSPathingRequest, start) == 0x10, "BSPathingRequest::start offset");
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, unkBA) == 0xBA, "BSPathingRequest::unkBA offset");
static_assert(offsetof(BSPathingRequest, actorAttributes) == 0xC0, "BSPathingRequest::actorAttributes offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();  // callee at 0x4e3260
    ~PathingRequest() override;
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class PathingRequestRotate : public PathingRequest
{
public:
    // A default rotate request only differs from its base in one actor flag.
    PathingRequestRotate()
    {
        actorAttributes.attributeFlags |= kActorFlag200;
    }
};
static_assert(sizeof(PathingRequestRotate) == 0x100, "the allocation size the creator requests");
