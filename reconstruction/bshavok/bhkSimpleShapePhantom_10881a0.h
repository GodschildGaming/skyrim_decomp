// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorldObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots the compared code uses are declared
// bhkWorldObject::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkPhantom, bhkShapePhantom: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSimpleShapePhantom: STANDIN EXE_RTTI; class name from the virtual table
// bhkSimpleShapePhantom::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkSimpleShapePhantom::Unk_2F: GUESS(low); overrides the bhkSerializable slot of that name
// bhkWorldObject::unk20, bhkWorldObject::unk22, bhkWorldObject::unk24: GUESS(low)
// hkRotation, hkRotation::col0, hkRotation::col1, hkRotation::col2, hkTransform, hkTransform::rotation, hkTransform::translation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial declarations
// ZeroVector, a_vector, hkTransform::SetIdentity, bhkSimpleShapePhantomCinfo, bhkSimpleShapePhantomCinfo::transform: STANDIN GUESS(low)
#pragma once

#include "bhkConvexShape_1083c10.h"

// Sets all four lanes to zero.
inline void ZeroVector(hkVector4& a_vector)
{
    a_vector.quad[0] = 0.0f;
    a_vector.quad[1] = 0.0f;
    a_vector.quad[2] = 0.0f;
    a_vector.quad[3] = 0.0f;
}

// A rotation as three columns.
class hkRotation
{
public:
    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};
static_assert(sizeof(hkRotation) == 0x30, "hkRotation size");

class hkTransform
{
public:
    // Makes this the transform that moves nothing.
    void SetIdentity()
    {
        ZeroVector(rotation.col0);
        ZeroVector(rotation.col1);
        ZeroVector(rotation.col2);
        rotation.col0.quad[0] = 1.0f;
        rotation.col1.quad[1] = 1.0f;
        rotation.col2.quad[2] = 1.0f;
        ZeroVector(translation);
    }

    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// The settings of a phantom made of one shape: what every world object has, and where it is.
struct bhkSimpleShapePhantomCinfo : bhkCinfo
{
    std::uint8_t unk00[0x30];  // 00
    hkTransform  transform;    // 30
};
static_assert(offsetof(bhkSimpleShapePhantomCinfo, transform) == 0x30, "bhkSimpleShapePhantomCinfo transform offset");

class bhkWorldObject : public bhkSerializable
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18, callee at 0x10477d0

    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkPhantom : public bhkWorldObject
{
};

class bhkShapePhantom : public bhkPhantom
{
};

class bhkSimpleShapePhantom : public bhkShapePhantom
{
public:
    void                        LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x10881a0
    bhkSimpleShapePhantomCinfo* Unk_2F(bool& a_created) override;         // 2F
};
