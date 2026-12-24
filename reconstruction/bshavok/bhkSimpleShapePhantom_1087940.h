// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; base classes and slot names follow the merged bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorldObject, bhkPhantom, bhkShapePhantom, bhkSimpleShapePhantom, bhkCachingShapePhantom: EXE_RTTI
// bhkWorldObject::Unk_32, bhkCachingShapePhantom::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorldObject::bhkWorldObject: GUESS(low); CrashLogger lists this constructor under bhkSimpleShapePhantom, which only calls it
// bhkWorldObject::unk20, bhkWorldObject::unk22, bhkWorldObject::unk24: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// bhkSimpleShapePhantom::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger lists it as bhkCachingShapePhantom::CreateClone, but the virtual table of bhkSimpleShapePhantom holds it
// bhkWorldObject::CopyMembers: SYMBOLS(tesv-2013-map)
// bhkPhantom::unk28: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CommonLibSSE-NG declares eight bytes here, the compared code writes one
// instanceCount, a_clone: GUESS(low)
// MemoryManager, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// NiObject, NiCloningProcess, a_cloning: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include "bhkAngularDashpotAction_10bc980.h"

class bhkWorldObject : public bhkSerializable
{
public:
    bhkWorldObject();  // callee at 0x1047aa0

    virtual bool Unk_32(bhkWorld* a_world);  // 32

    void CopyMembers(bhkWorldObject* a_clone, NiCloningProcess& a_cloning);  // callee at 0x1047be0

    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
};
static_assert(offsetof(bhkWorldObject, unk20) == 0x20, "bhkWorldObject unk20 offset");
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkPhantom : public bhkWorldObject
{
public:
    // Counts one more instance.
    bhkPhantom() { ++instanceCount; }

    bool unk28;  // 28

    static std::uint32_t instanceCount;
};
static_assert(offsetof(bhkPhantom, unk28) == 0x28, "bhkPhantom unk28 offset");
static_assert(sizeof(bhkPhantom) == 0x30, "bhkPhantom size");

class bhkShapePhantom : public bhkPhantom
{
public:
    // Counts one more instance and clears the flag.
    bhkShapePhantom()
    {
        ++instanceCount;
        unk28 = false;
    }

    static std::uint32_t instanceCount;
};

class bhkSimpleShapePhantom : public bhkShapePhantom
{
public:
    // Counts one more instance and clears the flag again.
    bhkSimpleShapePhantom()
    {
        ++instanceCount;
        unk28 = false;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x1087940
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkSimpleShapePhantom) == 0x30, "the allocation size bhkSimpleShapePhantom::CreateClone requests");

class bhkCachingShapePhantom : public bhkShapePhantom
{
public:
    // Counts one more instance and clears the flag again.
    bhkCachingShapePhantom()
    {
        ++instanceCount;
        unk28 = false;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x1096520
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkCachingShapePhantom) == 0x30, "the allocation size bhkCachingShapePhantom::CreateClone requests");
