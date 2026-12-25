// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkDashpotAction, hkpDashpotAction: EXE_RTTI
// bhkDashpotAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// bhkDashpotActionCinfo, hkpDashpotAction::SetVectors, hkpDashpotAction::SetUnk60, hkpDashpotAction::SetUnk64: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
#pragma once

#include "bhkActionCinfo.h"

struct bhkDashpotActionCinfo : bhkBinaryActionCinfo
{
    bhkDashpotActionCinfo() : unk40(0.1f), unk44(0.01f) {}

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    alignas(16) CinfoVector unk20;  // 20
    CinfoVector unk30;              // 30
    float       unk40;              // 40
    float       unk44;              // 44
};
static_assert(sizeof(bhkDashpotActionCinfo) == 0x50, "the allocation size the wrapper requests");

class bhkDashpotAction : public bhkBinaryAction
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkDashpotActionCinfo* a_info);  // callee at 0x10bd870
};

class hkpDashpotAction : public hkpBinaryAction
{
public:
    hkpDashpotAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData);  // callee at 0xba2a60

    void SetVectors(const hkVector4& a_unk40, const hkVector4& a_unk50)
    {
        unk40 = a_unk40;
        unk50 = a_unk50;
    }

    void SetUnk60(float a_value) { unk60 = a_value; }
    void SetUnk64(float a_value) { unk64 = a_value; }

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    hkVector4 unk40;     // 40
    hkVector4 unk50;     // 50
    float     unk60;     // 60
    float     unk64;     // 64
    float     unk68[6];  // 68
};
static_assert(sizeof(hkpDashpotAction) == 0x80, "the allocation size the wrapper requests");
