// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkLiquidAction, hkLiquidAction: EXE_RTTI
// bhkLiquidAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// bhkLiquidActionCinfo, bhkLiquidAction::Function10bddf0: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// NiAVObject, NiAVObject::parent, NiCollisionObject, NiCollisionObject::sceneObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCollisionObject: GUESS(low)
#pragma once

#include "bhkActionCinfo.h"

class NiNode;

// Partial views of the scene object a body's collision object belongs to.
class NiAVObject : public NiObject
{
public:
    std::uint8_t unk10[0x20];  // 10
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "NiCollisionObject::sceneObject offset");

NiCollisionObject* GetCollisionObject(hkpRigidBody* a_body);  // callee at 0x3fca90, bound as Function3fca90 in reconstruction/skyrim_shared/actors/PlayerCharacter_755a60.h

struct bhkLiquidActionCinfo : bhkUnaryActionCinfo
{
    bhkLiquidActionCinfo() : unk10(5000.0f), unk14(15.0f), unk18(64.0f), unk1C(15.0f) {}

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
};
static_assert(sizeof(bhkLiquidActionCinfo) == 0x20, "the allocation size the wrapper requests");

class bhkLiquidAction : public bhkUnaryAction
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkLiquidActionCinfo* a_info);
    void Function10bddf0(NiNode* a_node);  // callee at 0x10bddf0

    NiNode* unk20;  // 20
    float   unk28;  // 28
    float   unk2C;  // 2C
    float   unk30;  // 30
    float   unk34;  // 34
};

class hkLiquidAction : public hkpUnaryAction
{
public:
    hkLiquidAction(hkpRigidBody* a_body, std::uint64_t a_userData);  // callee at 0x10ede80, bound without parameters in reconstruction/bshavok/hkLiquidAction_10ede80.h because it only passes them on

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    alignas(16) float unk40[4];  // 40
};
static_assert(sizeof(hkLiquidAction) == 0x50, "the allocation size the wrapper requests");
