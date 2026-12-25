// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the layout follows CommonLibSSE-NG and the empty destructor over owning arrays follows reconstruction/bshavok/ArrayOwner_ad6f80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulationIsland: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor stores the virtual table that carries this type
// hkpSimulationIsland::~hkpSimulationIsland: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger lists the function under this class without a real name
// hkpConstraintOwner: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its other virtual slots are left out
// hkpConstraintOwner::~hkpConstraintOwner, hkpConstraintOwner::constraintInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInfo, maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpAgentNnTrack, bytesUsedInLastSector, nnTrackType, sectors: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMultiThreadCheck, threadId, stackTraceId, markCount, markBitStack: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpAction, hkpEntity, hkpWorld, hkpAgentNnSector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// world, numConstraints, storageIndex, dirtyListIndex, splitCheckFrameCounter, splitCheckRequested, isSparse, actionListCleanupNeeded, allowIslandLocking, isInActiveIslandsArray, activeMark, tryToIncreaseIslandSizeMark, inIntegrateJob: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// multiThreadCheck, timeSinceLastHighFrequencyCheck, timeSinceLastLowFrequencyCheck, actions, timeOfDeactivation, entities, midphaseAgentTrack, narrowphaseAgentTrack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InplaceArray_b7bb50, InplaceArray_b7bb50::storage: STANDIN GUESS(low); stands for the community hkInplaceArray
// unk03, unk04, unk33, unk5C: GUESS(low); the community headers treat these bytes as padding
// OwningArray_ad6f80, hkReferencedObjectInlineView: from ArrayOwner_ad6f80.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "ArrayOwner_ad6f80.h"
#include "bshavok/hkReferencedObjectInlineView.h"

class hkpAction;
class hkpEntity;
class hkpWorld;
struct hkpAgentNnSector;

// An owning array with room for its first elements inside the object.
template <class T, int N>
class InplaceArray_b7bb50 : public OwningArray_ad6f80<T>
{
public:
    T storage[N];  // 10
};

struct hkpConstraintInfo
{
    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};
static_assert(sizeof(hkpConstraintInfo) == 0x10, "hkpConstraintInfo size");

class hkpConstraintOwner : public hkReferencedObjectInlineView
{
public:
    // Has nothing of its own to release.
    ~hkpConstraintOwner() override {}

    hkpConstraintInfo constraintInfo;  // 10
};
static_assert(sizeof(hkpConstraintOwner) == 0x20, "hkpConstraintOwner size");

struct hkpAgentNnTrack
{
    std::uint16_t                             bytesUsedInLastSector;  // 00
    std::uint8_t                              nnTrackType;            // 02
    std::uint8_t                              unk03;                  // 03
    std::uint32_t                             unk04;                  // 04
    InplaceArray_b7bb50<hkpAgentNnSector*, 1> sectors;                // 08
};
static_assert(offsetof(hkpAgentNnTrack, sectors) == 0x8, "hkpAgentNnTrack::sectors offset");
static_assert(sizeof(hkpAgentNnTrack) == 0x20, "hkpAgentNnTrack size");

class hkMultiThreadCheck
{
public:
    std::uint32_t threadId;      // 00
    std::int32_t  stackTraceId;  // 04
    std::uint16_t markCount;     // 08
    std::uint16_t markBitStack;  // 0A
};
static_assert(sizeof(hkMultiThreadCheck) == 0xC, "hkMultiThreadCheck size");

// A group of bodies that are simulated together.
class hkpSimulationIsland : public hkpConstraintOwner
{
public:
    // Destroys the four arrays, last one first.
    ~hkpSimulationIsland() override;  // compared: 0xb7bb50

    hkpWorld*     world;                   // 20
    std::int32_t  numConstraints;          // 28
    std::uint16_t storageIndex;            // 2C
    std::uint16_t dirtyListIndex;          // 2E
    std::uint8_t  splitCheckFrameCounter;  // 30

    bool splitCheckRequested : 2;          // 31, bit 0
    bool isSparse : 2;                     // 31, bit 2
    bool actionListCleanupNeeded : 2;      // 31, bit 4
    bool allowIslandLocking : 2;           // 31, bit 6
    bool isInActiveIslandsArray : 2;       // 32, bit 0
    bool activeMark : 2;                   // 32, bit 2
    bool tryToIncreaseIslandSizeMark : 2;  // 32, bit 4
    bool inIntegrateJob : 2;               // 32, bit 6

    std::uint8_t                       unk33;                            // 33
    hkMultiThreadCheck                 multiThreadCheck;                 // 34
    float                              timeSinceLastHighFrequencyCheck;  // 40
    float                              timeSinceLastLowFrequencyCheck;   // 44
    OwningArray_ad6f80<hkpAction*>     actions;                          // 48
    float                              timeOfDeactivation;               // 58
    std::uint32_t                      unk5C;                            // 5C
    InplaceArray_b7bb50<hkpEntity*, 1> entities;                         // 60
    hkpAgentNnTrack                    midphaseAgentTrack;               // 78
    hkpAgentNnTrack                    narrowphaseAgentTrack;            // 98
};
static_assert(offsetof(hkpSimulationIsland, world) == 0x20, "hkpSimulationIsland::world offset");
static_assert(offsetof(hkpSimulationIsland, unk33) == 0x33, "hkpSimulationIsland::unk33 offset");
static_assert(offsetof(hkpSimulationIsland, multiThreadCheck) == 0x34, "hkpSimulationIsland::multiThreadCheck offset");
static_assert(offsetof(hkpSimulationIsland, actions) == 0x48, "hkpSimulationIsland::actions offset");
static_assert(offsetof(hkpSimulationIsland, entities) == 0x60, "hkpSimulationIsland::entities offset");
static_assert(offsetof(hkpSimulationIsland, midphaseAgentTrack) == 0x78, "hkpSimulationIsland::midphaseAgentTrack offset");
static_assert(offsetof(hkpSimulationIsland, narrowphaseAgentTrack) == 0x98, "hkpSimulationIsland::narrowphaseAgentTrack offset");
static_assert(sizeof(hkpSimulationIsland) == 0xB8, "hkpSimulationIsland size");
