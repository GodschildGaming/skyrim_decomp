// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; base classes and slot names follow the merged bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRefObject, bhkSerializable, bhkAction, bhkBinaryAction, bhkAngularDashpotAction, bhkDashpotAction, bhkSpringAction: EXE_RTTI
// bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, bhkSerializable::MoveToWorld, bhkSerializable::RemoveFromCurrentWorld, bhkSerializable::Unk_2B, bhkSerializable::Unk_2C, bhkSerializable::Unk_2D, bhkSerializable::Unk_2E, bhkSerializable::Unk_2F, bhkSerializable::Unk_30, bhkSerializable::Unk_31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable::CloneCritLock, bhkSerializable::CloneCritUnlock: SYMBOLS(tesv-2013-map)
// hkReferencedObject, hkpWorld, bhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ahkpWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkAngularDashpotAction::CreateClone, bhkDashpotAction::CreateClone, bhkSpringAction::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// a_stream, a_world, a_object, a_increment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCinfo, bhkSerializable::cinfo: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// bhkAction::Slot32, bhkBinaryAction::Slot33, bhkBinaryAction::Slot34, bhkBinaryAction::Slot35: GUESS(low); virtual slots whose names are unknown
// bhkSerializable::CopyMembers: GUESS(low); CrashLogger lists this address as bhkSerializable::sub_140DDC4D0, and the merged unit for it keeps a placeholder name
// bhkRefObject::bhkRefObject: GUESS(low); the constructor at this address has no name in the community headers
// instanceCount, a_size, a_cinfo, a_created, a_free, a_clone: GUESS(low)
// MemoryManager, NiObject, NiCloningProcess, a_cloning: from bscore/MemoryManager.h and gamebryo/nimain/NiObject.h, labelled there
// The CreateClone units share this header: the merged bshavok/bhkRigidBody.h declares the same bases without the constructors a new clone runs.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiObject.h"

class ahkpWorld;
class bhkWorld;
class hkReferencedObject;
class hkpWorld;

// The settings record a serializable object is built from; each class has its own, so this is only its base.
struct bhkCinfo;

class bhkRefObject : public NiObject
{
public:
    bhkRefObject();  // callee at 0x1082510

    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    // A new object has no settings record yet.
    bhkSerializable() : cinfo(nullptr) {}

    // The engine heap every class of this family is allocated from.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual hkpWorld*     GetWorld1();                     // 27
    virtual ahkpWorld*    GetWorld2() const;               // 28
    virtual bool          MoveToWorld(bhkWorld* a_world);  // 29
    virtual void          RemoveFromCurrentWorld();        // 2A
    virtual void          Unk_2B(bool a_free);             // 2B
    virtual std::uint32_t Unk_2C();                        // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);      // 2D
    virtual void          Unk_2E(bhkCinfo* a_cinfo) = 0;   // 2E
    virtual bhkCinfo*     Unk_2F(bool& a_created) = 0;     // 2F
    virtual void          Unk_30();                        // 30
    virtual void          Unk_31(bhkCinfo* a_cinfo);       // 31

    static void CloneCritLock();    // callee at 0x1082bf0
    static void CloneCritUnlock();  // callee at 0x1082ca0

    // Presumably copies the members into a clone.
    void CopyMembers(bhkSerializable* a_clone, NiCloningProcess& a_cloning);  // callee at 0x1082860

    bhkCinfo* cinfo;  // 18
};
static_assert(offsetof(bhkSerializable, cinfo) == 0x18, "bhkSerializable cinfo offset");
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkAction : public bhkSerializable
{
public:
    // Counts one more instance.
    bhkAction() { ++instanceCount; }

    virtual void Slot32();  // 32

    static std::uint32_t instanceCount;
};

// An action between two bodies.
class bhkBinaryAction : public bhkAction
{
public:
    // Counts one more instance.
    bhkBinaryAction() { ++instanceCount; }

    virtual void Slot33();                                                        // 33
    virtual void Slot34();                                                        // 34
    virtual void Slot35(bhkBinaryAction* a_clone, NiCloningProcess& a_cloning);  // 35, presumably copies the members into a clone

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkBinaryAction) == 0x20, "bhkBinaryAction size");

class bhkAngularDashpotAction : public bhkBinaryAction
{
public:
    // Counts one more instance.
    bhkAngularDashpotAction() { ++instanceCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10bc980
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkAngularDashpotAction) == 0x20, "the allocation size bhkAngularDashpotAction::CreateClone requests");

class bhkDashpotAction : public bhkBinaryAction
{
public:
    // Counts one more instance.
    bhkDashpotAction() { ++instanceCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10bd2b0
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F
    void      Slot35(bhkBinaryAction* a_clone, NiCloningProcess& a_cloning) override;  // 35

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkDashpotAction) == 0x20, "the allocation size bhkDashpotAction::CreateClone requests");

class bhkSpringAction : public bhkBinaryAction
{
public:
    // Counts one more instance.
    bhkSpringAction() { ++instanceCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10c0b80
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F
    void      Slot35(bhkBinaryAction* a_clone, NiCloningProcess& a_cloning) override;  // 35

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkSpringAction) == 0x20, "the allocation size bhkSpringAction::CreateClone requests");
