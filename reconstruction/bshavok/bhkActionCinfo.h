// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkAction, bhkUnaryAction, bhkBinaryAction, hkpAction, hkpUnaryAction, hkpBinaryAction: EXE_RTTI
// bhkUnaryAction::CopyCinfo, bhkBinaryAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// hkpWorld, hkpSimulationIsland, hkpAction::world, hkpAction::island, hkpAction::userData, hkpAction::name, hkpUnaryAction::entity: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkActionCinfo, bhkActionCinfo::userData, bhkUnaryActionCinfo, bhkUnaryActionCinfo::body, bhkBinaryActionCinfo, bhkBinaryActionCinfo::bodyA, bhkBinaryActionCinfo::bodyB: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpAction::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
#pragma once

#include "CinfoTransform.h"

class hkpSimulationIsland;

// The settings every action wrapper keeps.
struct bhkActionCinfo : bhkCinfo
{
    bhkActionCinfo() : userData(0) {}

    std::uint64_t userData;  // 00, copied from hkpAction::userData
};

struct bhkUnaryActionCinfo : bhkActionCinfo
{
    bhkUnaryActionCinfo() : body(nullptr) {}

    hkpRigidBody* body;  // 08
};
static_assert(sizeof(bhkUnaryActionCinfo) == 0x10, "bhkUnaryActionCinfo size");

struct bhkBinaryActionCinfo : bhkActionCinfo
{
    bhkBinaryActionCinfo() : bodyA(nullptr), bodyB(nullptr) {}

    hkpRigidBody* bodyA;  // 08
    hkpRigidBody* bodyB;  // 10
};
static_assert(sizeof(bhkBinaryActionCinfo) == 0x18, "bhkBinaryActionCinfo size");

// The wrappers around Havok actions; each class below overrides more slots than the two declared for it.
class bhkAction : public bhkSerializable
{
};
static_assert(sizeof(bhkAction) == 0x20, "bhkAction size");

class bhkUnaryAction : public bhkAction
{
public:
    void CopyCinfo(bhkUnaryActionCinfo* a_info);  // callee at 0x1090fa0, bound as Function1090fa0 in reconstruction/unmapped/support/FreeFunction_1090fa0.h
};

class bhkBinaryAction : public bhkAction
{
public:
    void CopyCinfo(bhkBinaryActionCinfo* a_info);  // callee at 0x10ede20
};

// Partial declarations of Havok's action classes; their own virtual functions are left out.
class hkpAction : public hkReferencedObject
{
public:
    void removeReference();  // callee at 0xaa2770

    hkpWorld*            world;     // 10
    hkpSimulationIsland* island;    // 18
    std::uint64_t        userData;  // 20
    const char*          name;      // 28
};
static_assert(sizeof(hkpAction) == 0x30, "hkpAction size");

class hkpUnaryAction : public hkpAction
{
public:
    hkpEntity* entity;  // 30
};
static_assert(sizeof(hkpUnaryAction) == 0x38, "hkpUnaryAction size");

class hkpBinaryAction : public hkpAction
{
public:
    hkpEntity* unk30;  // 30
    hkpEntity* unk38;  // 38
};
static_assert(sizeof(hkpBinaryAction) == 0x40, "hkpBinaryAction size");
