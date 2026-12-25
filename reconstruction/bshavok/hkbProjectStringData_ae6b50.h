// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: adapted from the merged 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60); class, members and sizes come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from 0xae5c60 (bshavok/hkbBlenderGenerator_ae5c60.cpp).
// hkbProjectStringData: EXE_RTTI; the RTTI name of the vtable its constructor installs
// animationFilenames, behaviorFilenames, characterFilenames, eventNames, animationPath, behaviorPath, characterPath, scriptsPath, fullPathToSource: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbProjectStringData::GetVtable: GUESS(low); named for what the body does
// EmptyStringaa76c0, EmptyStringaa76c0::text: GUESS(low) STANDIN; hkStringPtr in the PDB layout, whose merged view in hkbNode.h has only the loaded-object constructor
#pragma once

#include <cstddef>

#include "hkArray.h"
#include "hkbNode.h"

// A string that is not saved: it starts empty in a loaded object too.
class EmptyStringaa76c0
{
public:
    EmptyStringaa76c0();  // callee at 0xaa76c0

    char* text;  // 00
};

class hkbProjectStringData : public hkReferencedObject
{
public:
    hkbProjectStringData(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        animationPath(a_flag),
        behaviorPath(a_flag),
        characterPath(a_flag),
        scriptsPath(a_flag)
    {}

    static const void* GetVtable();  // compared: 0xae6b50

    hkArray<hkStringPtr> animationFilenames;  // 10
    hkArray<hkStringPtr> behaviorFilenames;   // 20
    hkArray<hkStringPtr> characterFilenames;  // 30
    hkArray<hkStringPtr> eventNames;          // 40
    hkStringPtr          animationPath;       // 50
    hkStringPtr          behaviorPath;        // 58
    hkStringPtr          characterPath;       // 60
    hkStringPtr          scriptsPath;         // 68
    EmptyStringaa76c0    fullPathToSource;    // 70
};
static_assert(offsetof(hkbProjectStringData, animationPath) == 0x50, "animationPath offset");
static_assert(offsetof(hkbProjectStringData, fullPathToSource) == 0x70, "fullPathToSource offset");
static_assert(sizeof(hkbProjectStringData) == 0x78, "hkbProjectStringData size");
