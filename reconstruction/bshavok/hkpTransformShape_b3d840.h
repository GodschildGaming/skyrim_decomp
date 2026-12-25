// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xb3d890 (bshavok/hkpSingleShapeContainer_b3d890).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTransformShape: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkpShape, hkpShape::userData, hkpShape::type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here on the loaded-object base of hkbNode.h, which the merged hkpShape headers do not use
// bhkShape, hkpShapeType, kInvalid, kTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the two values used here are listed
// hkpTransformShape::container: GUESS(low); the member whose table the constructor stores at 0x20
// hkpTransformShape::FinishLoadedObject, a_object, a_finishing, a_flag, flag: GUESS(low); named for what the body does, as in the matched 0xb3d890
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSingleShapeContainer_b3d890.h"

class bhkShape;

enum class hkpShapeType : std::int32_t
{
    kInvalid = 0,
    kTransform = 15
};

class hkpShape : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it resets the type while finishing and leaves the other loaded data as it is.
    hkpShape(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag)
    {
        if (a_flag.finishing) {
            type = hkpShapeType::kInvalid;
        }
    }

    bhkShape*    userData;  // 10
    hkpShapeType type;      // 18
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

class hkpTransformShape : public hkpShape
{
public:
    // Used on an object that was loaded from a file; it sets the type of this class.
    hkpTransformShape(hkFinishLoadedObjectFlag a_flag) : hkpShape(a_flag), container(a_flag)
    {
        type = hkpShapeType::kTransform;
    }

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb3d840

    hkpSingleShapeContainer container;  // 20
};
