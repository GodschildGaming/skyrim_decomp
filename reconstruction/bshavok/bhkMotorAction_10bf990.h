// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkMotorAction, hkpMotorAction: EXE_RTTI
// bhkMotorAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// bhkMotorActionCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
#pragma once

#include "bhkActionCinfo.h"

struct bhkMotorActionCinfo : bhkUnaryActionCinfo
{
    bhkMotorActionCinfo() : unk20(0.0f), unk24(2.0f), unk28(true) {}

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    alignas(16) CinfoVector unk10;  // 10
    float       unk20;              // 20
    float       unk24;              // 24
    bool        unk28;              // 28
};
static_assert(sizeof(bhkMotorActionCinfo) == 0x30, "the allocation size the wrapper requests");

class bhkMotorAction : public bhkUnaryAction
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkMotorActionCinfo* a_info);
};

class hkpMotorAction : public hkpUnaryAction
{
public:
    hkpMotorAction(hkpRigidBody* a_body, const hkVector4& a_unk40, float a_unk50, float a_unk54);  // callee at 0xba2cc0

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    alignas(16) hkVector4 unk40;  // 40
    float     unk50;              // 50
    float     unk54;              // 54
    bool      unk58;              // 58
};
static_assert(sizeof(hkpMotorAction) == 0x60, "the allocation size the wrapper requests");
