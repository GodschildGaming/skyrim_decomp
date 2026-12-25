// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvShape, hkpConvexListShape: EXE_RTTI; partial views
// hkpShape_b3d760, hkpConvexShape_b3d760: STANDIN EXE_RTTI; hkpShape and hkpConvexShape, whose merged declarations (hkpShape.h, hkpSphereShape.h) have no loaded-object constructor; hkpSphereRepShape between them adds no members and is left out
// hkpShape_b3d760::userData, hkpShape_b3d760::type, hkpConvexShape_b3d760::radius: CRASHLOGGER_PDB(59818@2026.10.24)
// boundingVolumeShape, childShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kTypeConvexList, kTypeBv, a_flag, a_object, a_finishing: GUESS(low)
// FinishLoadedObject: GUESS(low); named for what the body does
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSingleShapeContainer_b3d890.h"

class hkpShape_b3d760 : public hkReferencedObject
{
public:
    // guess: the two kinds of shape these functions rebuild.
    static constexpr std::uint32_t kTypeConvexList = 0x17;
    static constexpr std::uint32_t kTypeBv = 0x1C;

    // Keeps the loaded data. The type is not trusted: it is cleared here and set by the derived class.
    hkpShape_b3d760(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag)
    {
        if (a_flag.finishing) {
            type = 0;
        }
    }
    ~hkpShape_b3d760() override;

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
};
static_assert(sizeof(hkpShape_b3d760) == 0x20, "hkpShape_b3d760 size");

class hkpConvexShape_b3d760 : public hkpShape_b3d760
{
public:
    // Keeps the loaded data.
    hkpConvexShape_b3d760(hkFinishLoadedObjectFlag a_flag) : hkpShape_b3d760(a_flag) {}

    float radius;  // 20
};
static_assert(sizeof(hkpConvexShape_b3d760) == 0x28, "hkpConvexShape_b3d760 size");

// A shape with a second, simpler shape around it.
class hkpBvShape : public hkpShape_b3d760
{
public:
    // Keeps the loaded data and sets the type.
    hkpBvShape(hkFinishLoadedObjectFlag a_flag) : hkpShape_b3d760(a_flag), childShape(a_flag)
    {
        type = kTypeBv;
    }
    ~hkpBvShape() override;

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb3d760

    const hkpShape_b3d760*         boundingVolumeShape;  // 20
    hkpSingleShapeContainer childShape;           // 28; the merged view leaves out its shape pointer
};
static_assert(offsetof(hkpBvShape, childShape) == 0x28, "hkpBvShape::childShape offset");

// A convex shape made of a list of convex shapes; its own members are not declared.
class hkpConvexListShape : public hkpConvexShape_b3d760, public hkpShapeContainer
{
public:
    // Keeps the loaded data and sets the type.
    hkpConvexListShape(hkFinishLoadedObjectFlag a_flag) : hkpConvexShape_b3d760(a_flag), hkpShapeContainer(a_flag)
    {
        type = kTypeConvexList;
    }
    ~hkpConvexListShape() override;

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb3d6a0
};
