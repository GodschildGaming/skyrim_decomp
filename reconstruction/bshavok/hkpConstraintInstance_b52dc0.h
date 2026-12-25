// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: adapted from the merged 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60); class, members and sizes come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60.cpp).
// hkpConstraintInstance: EXE_RTTI; the RTTI name of the vtable its constructor installs
// owner, data, constraintModifiers, entities, priority, wantRuntime, destructionRemapInfo, listeners, name, userData, internal, uid: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintInstance::GetVtable: GUESS(low); named for what the body does
// ListenerArray, size, capacityAndFlags: GUESS(low) STANDIN; hkSmallArray in the PDB layout
#pragma once

#include <cstddef>

#include "hkbNode.h"

class hkpConstraintInstance : public hkReferencedObject
{
public:
    // The listeners are not saved, so the list starts empty in a loaded object too.
    struct ListenerArray
    {
        void**        data = nullptr;
        std::uint16_t size = 0;
        std::uint16_t capacityAndFlags = 0x8000;
    };

    hkpConstraintInstance(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), name(a_flag) {}

    static const void* GetVtable();  // compared: 0xb52dc0

    void*         owner;                 // 10
    void*         data;                  // 18
    void*         constraintModifiers;   // 20
    void*         entities[2];           // 28
    std::uint8_t  priority;              // 38
    bool          wantRuntime;           // 39
    std::uint8_t  destructionRemapInfo;  // 3A
    ListenerArray listeners;             // 40
    hkStringPtr   name;                  // 50
    std::uint64_t userData;              // 58
    void*         internal;              // 60
    std::uint32_t uid;                   // 68
};
static_assert(offsetof(hkpConstraintInstance, listeners) == 0x40, "listeners offset");
static_assert(offsetof(hkpConstraintInstance, name) == 0x50, "name offset");
static_assert(sizeof(hkpConstraintInstance) == 0x70, "hkpConstraintInstance size");
