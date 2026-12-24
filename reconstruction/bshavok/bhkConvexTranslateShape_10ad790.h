// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexTranslateShape, bhkConvexShape, bhkSphereRepShape: EXE_RTTI
// bhkConvexTranslateShape, bhkConvexShape, bhkSphereRepShape: STANDIN EXE_RTTI; only the slots the save function uses
// bhkConvexTranslateShape::SaveBinary, bhkConvexShape::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names without their old-build address suffixes
// bhkConvexShape::Unk_2F, bhkConvexTranslateShape::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// hkpShape, hkpShape::userData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConvexTranslateShape, hkpConvexTranslateShape::childShape, hkpConvexTranslateShape::unk18, GetChildShape: STANDIN GUESS(low); the Havok shape behind the wrapper, which holds a child shape
// bhkConvexShapeCinfo, bhkConvexTranslateShapeCinfo: STANDIN GUESS(low); the settings records the merged bhkRigidBody.h calls Cinfo
// bhkConvexShapeCinfo::radius, bhkConvexTranslateShapeCinfo::childShape, bhkConvexTranslateShapeCinfo::translation: GUESS(low)
// bhkShape: EXE_RTTI
// bhkShape, bhkShape::SaveBinary, bhkShape::Unk_2F, bhkShape::materialID, bhkShape::filterInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkShapeCinfo, bhkShapeCinfo::materialID: STANDIN GUESS(low); the base of the shapes' settings records
// bhkSerializable, bhkCinfo, NiStream, SwapEndian, a_stream: from bshavok/bhkBinaryAction_10ed890.h, labelled there
// a_created: GUESS(low)
#pragma once

#include "bhkBinaryAction_10ed890.h"

// What every shape keeps in the file.
struct bhkShapeCinfo : bhkCinfo
{
    std::uint32_t materialID;  // 00
};
static_assert(sizeof(bhkShapeCinfo) == 0x4, "bhkShapeCinfo size");

class bhkShape : public bhkSerializable
{
public:
    void SaveBinary(NiStream& a_stream) override;     // 1B, not compared: 0x1082d70
    bhkShapeCinfo* Unk_2F(bool& a_created) override;  // 2F

    std::uint32_t materialID;  // 20
    std::uint32_t filterInfo;  // 24
};
static_assert(offsetof(bhkShape, materialID) == 0x20, "bhkShape materialID offset");
static_assert(sizeof(bhkShape) == 0x28, "bhkShape size");

// A Havok shape; userData leads back to the wrapper that owns it.
class hkpShape : public hkReferencedObject
{
public:
    bhkShape* userData;  // 10
};
static_assert(offsetof(hkpShape, userData) == 0x10, "hkpShape userData offset");

// A convex child shape moved by a constant offset.
class hkpConvexTranslateShape : public hkpShape
{
public:
    std::uint8_t    unk18[0x18];  // 18
    const hkpShape* childShape;   // 30
};
static_assert(offsetof(hkpConvexTranslateShape, childShape) == 0x30, "hkpConvexTranslateShape child offset");

struct bhkConvexShapeCinfo : bhkShapeCinfo
{
    float radius;  // 04
};
static_assert(offsetof(bhkConvexShapeCinfo, radius) == 0x04, "bhkConvexShapeCinfo radius offset");

struct bhkConvexTranslateShapeCinfo : bhkConvexShapeCinfo
{
    const hkpShape* childShape;   // 08
    hkVector4       translation;  // 10
};
static_assert(offsetof(bhkConvexTranslateShapeCinfo, childShape) == 0x08, "bhkConvexTranslateShapeCinfo child offset");
static_assert(offsetof(bhkConvexTranslateShapeCinfo, translation) == 0x10, "bhkConvexTranslateShapeCinfo translation offset");

class bhkSphereRepShape : public bhkShape
{
};

class bhkConvexShape : public bhkSphereRepShape
{
public:
    void SaveBinary(NiStream& a_stream) override;           // 1B, callee at 0x1083c90
    bhkConvexShapeCinfo* Unk_2F(bool& a_created) override;  // 2F
};

class bhkConvexTranslateShape : public bhkConvexShape
{
public:
    void SaveBinary(NiStream& a_stream) override;                    // 1B, compared: 0x10ad790
    bhkConvexTranslateShapeCinfo* Unk_2F(bool& a_created) override;  // 2F

    // The wrapper of the shape being moved, or null.
    const bhkShape* GetChildShape() const
    {
        const hkpConvexTranslateShape* shape = static_cast<const hkpConvexTranslateShape*>(referencedObject);
        if (shape && shape->childShape) {
            return shape->childShape->userData;
        }
        return nullptr;
    }
};
static_assert(sizeof(bhkConvexTranslateShape) == 0x28, "bhkConvexTranslateShape size");
