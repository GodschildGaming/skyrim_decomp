// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; the sibling decompilation; through hkbNode.h, CommonLibSSE-NG declarations).
// Code origin: original declarations; FindListener is adapted from the sibling decompilation, as in bshavok/hkpEntity_b4af40.cpp.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:331
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/phantom/hkpphantom.cpp:617
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance, owner, data, constraintModifiers, entities, priority, wantRuntime, destructionRemapInfo, listeners, name, userData, internal, uid: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintOwner, hkpConstraintData, hkpModifierConstraintAtom, hkpEntity, hkpConstraintListener, hkConstraintInternal: CRASHLOGGER_PDB(59818@2026.10.24)
// ListenerArray: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkSmallArray, which hkpEntity_b4af40.h declares without a value to start from
// size, capacityAndFlags, RemoveConstraintListener, kNoUid, a_flag, a_listener: GUESS(low)
// FindListener: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

class hkpConstraintOwner;
class hkpConstraintData;
class hkpConstraintListener;
class hkpEntity;
struct hkpModifierConstraintAtom;
struct hkConstraintInternal;

// Joins two bodies with one set of constraint data.
class hkpConstraintInstance : public hkReferencedObject
{
public:
    // An array with 16-bit counts. It starts empty; the top bit says that it does not own its memory.
    struct ListenerArray
    {
        hkpConstraintListener** data = nullptr;             // 00
        std::uint16_t           size = 0;                   // 08
        std::uint16_t           capacityAndFlags = 0x8000;  // 0A
    };

    static constexpr std::uint32_t kNoUid = 0xFFFFFFF0;

    // Keeps the loaded data and resets what is not saved: the listeners and the id.
    hkpConstraintInstance(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        name(a_flag),
        uid(kNoUid)
    {}
    ~hkpConstraintInstance() override;

    void RemoveConstraintListener(hkpConstraintListener* a_listener);  // compared: 0xb63bc0

    hkpConstraintOwner*        owner;                 // 10
    hkpConstraintData*         data;                  // 18
    hkpModifierConstraintAtom* constraintModifiers;   // 20
    hkpEntity*                 entities[2];           // 28
    std::uint8_t               priority;              // 38
    bool                       wantRuntime;           // 39
    std::uint8_t               destructionRemapInfo;  // 3A
    ListenerArray              listeners;             // 40
    hkStringPtr                name;                  // 50
    std::uint64_t              userData;              // 58
    hkConstraintInternal*      internal;              // 60
    std::uint32_t              uid;                   // 68
};
static_assert(offsetof(hkpConstraintInstance, listeners) == 0x40, "hkpConstraintInstance::listeners offset");
static_assert(offsetof(hkpConstraintInstance, name) == 0x50, "hkpConstraintInstance::name offset");
static_assert(sizeof(hkpConstraintInstance) == 0x70, "hkpConstraintInstance size");
