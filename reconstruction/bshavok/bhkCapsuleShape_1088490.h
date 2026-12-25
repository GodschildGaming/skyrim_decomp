// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, 2013 map names and sibling hints through bhkRigidBody.h; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::CreateClone (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkShape, bhkConvexShape, bhkShapeCollection, bhkBvTreeShape, bhkHeightFieldShape, bhkCapsuleShape, bhkBoxShape, bhkSphereShape, bhkConvexTransformShape, bhkConvexTranslateShape, bhkConvexVerticesShape, bhkCylinderShape, bhkTriangleShape, bhkNiTriStripsShape, bhkPackedNiTriStripsShape, bhkTriSampledHeightFieldBvTreeShape, bhkPlaneShape, bhkMoppBvTreeShape: EXE_RTTI; bhkSphereRepShape, between bhkConvexShape and bhkShape in the image, is left out here
// CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger PDB gives five of the clones the same name
// bhkShape::CopyMembers, bhkShape::unk20, objectCount: GUESS(low)
// CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// Unk_2E, Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkShapeCinfo, bhkConvexShapeCinfo, bhkCapsuleShapeCinfo, bhkBoxShapeCinfo, bhkConvexTransformShapeCinfo, bhkConvexTranslateShapeCinfo, bhkConvexVerticesShapeCinfo, bhkCylinderShapeCinfo, bhkTriangleShapeCinfo, bhkPlaneShapeCinfo, bhkBvTreeShapeCinfo, bhkMoppBvTreeShapeCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
#pragma once

#include "bhkRigidBody_10568d0.h"

// The settings records, one per wrapper class.
struct bhkShapeCinfo;
struct bhkConvexShapeCinfo;
struct bhkCapsuleShapeCinfo;
struct bhkBoxShapeCinfo;
struct bhkConvexTransformShapeCinfo;
struct bhkConvexTranslateShapeCinfo;
struct bhkConvexVerticesShapeCinfo;
struct bhkCylinderShapeCinfo;
struct bhkTriangleShapeCinfo;
struct bhkPlaneShapeCinfo;
struct bhkBvTreeShapeCinfo;
struct bhkMoppBvTreeShapeCinfo;

class bhkShape : public bhkSerializable
{
public:
    bhkShape() : unk20(0) { ++objectCount; }

    void Unk_2E(bhkCinfo* a_cinfo) override;                                   // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                                // 2F
    virtual void CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning);  // 32

    void CopyCinfo(bhkShapeCinfo* a_info);  // callee at 0x1082fb0

    static std::uint32_t objectCount;

    std::uint32_t unk20;  // 20
};
static_assert(sizeof(bhkShape) == 0x28, "the allocation size every clone requests");

class bhkConvexShape : public bhkShape
{
public:
    void CopyCinfo(bhkConvexShapeCinfo* a_info);  // callee at 0x1083d00
};

class bhkShapeCollection : public bhkShape
{
public:
    bhkShapeCollection() { ++objectCount; }

    static std::uint32_t objectCount;
};

class bhkBvTreeShape : public bhkShape
{
public:
    bhkBvTreeShape() { ++objectCount; }

    void CopyCinfo(bhkBvTreeShapeCinfo* a_info);  // callee at 0x108a330

    static std::uint32_t objectCount;
};

class bhkHeightFieldShape : public bhkShape
{
public:
    bhkHeightFieldShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

class bhkCapsuleShape : public bhkConvexShape
{
public:
    bhkCapsuleShape();  // callee at 0x1089080

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    void CopyCinfo(bhkCapsuleShapeCinfo* a_info);
};

class bhkBoxShape : public bhkConvexShape
{
public:
    bhkBoxShape();  // callee at 0x1089910

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    void CopyCinfo(bhkBoxShapeCinfo* a_info);
};

class bhkSphereShape : public bhkConvexShape
{
public:
    bhkSphereShape();  // callee at 0x1089e70

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F
};

class bhkConvexTransformShape : public bhkConvexShape
{
public:
    bhkConvexTransformShape();  // callee at 0x10ad500

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    void CopyCinfo(bhkConvexTransformShapeCinfo* a_info);
};

class bhkConvexTranslateShape : public bhkConvexShape
{
public:
    bhkConvexTranslateShape();  // callee at 0x10ae090

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    void CopyCinfo(bhkConvexTranslateShapeCinfo* a_info);
};

class bhkConvexVerticesShape : public bhkConvexShape
{
public:
    bhkConvexVerticesShape();  // callee at 0x10af580

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    void CopyCinfo(bhkConvexVerticesShapeCinfo* a_info);
};

class bhkCylinderShape : public bhkConvexShape
{
public:
    bhkCylinderShape();  // callee at 0x10b04e0

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    void CopyCinfo(bhkCylinderShapeCinfo* a_info);
};

class bhkTriangleShape : public bhkConvexShape
{
public:
    bhkTriangleShape();  // callee at 0x10b2530

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    void CopyCinfo(bhkTriangleShapeCinfo* a_info);
};

class bhkNiTriStripsShape : public bhkShapeCollection
{
public:
    bhkNiTriStripsShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    static std::uint32_t objectCount;
};

class bhkPackedNiTriStripsShape : public bhkShapeCollection
{
public:
    bhkPackedNiTriStripsShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    static std::uint32_t objectCount;
};

class bhkTriSampledHeightFieldBvTreeShape : public bhkBvTreeShape
{
public:
    bhkTriSampledHeightFieldBvTreeShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    static std::uint32_t objectCount;
};

class bhkPlaneShape : public bhkHeightFieldShape
{
public:
    bhkPlaneShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    void CopyCinfo(bhkPlaneShapeCinfo* a_info);

    static std::uint32_t objectCount;
};

class bhkMoppBvTreeShape : public bhkBvTreeShape
{
public:
    bhkMoppBvTreeShape() { ++objectCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    void CopyCinfo(bhkMoppBvTreeShapeCinfo* a_info);

    static std::uint32_t objectCount;
};
