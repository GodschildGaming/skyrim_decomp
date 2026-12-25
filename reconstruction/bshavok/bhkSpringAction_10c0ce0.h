// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSpringAction, hkpSpringAction: EXE_RTTI
// bhkSpringAction::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// bhkSpringActionCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpSpringAction::Functionba3510: GUESS(low)
// hkpSpringAction::SetUnk70, hkpSpringAction::SetUnk74, hkpSpringAction::SetUnk78: GUESS(low)
#pragma once

#include "bhkActionCinfo.h"

struct bhkSpringActionCinfo : bhkBinaryActionCinfo
{
    bhkSpringActionCinfo() : unk40(1.0f), unk44(1000.0f), unk48(0.1f), unk4C(true), unk4D(true) {}

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    alignas(16) CinfoVector unk20;  // 20
    CinfoVector unk30;              // 30
    float       unk40;              // 40
    float       unk44;              // 44
    float       unk48;              // 48
    bool        unk4C;              // 4C
    bool        unk4D;              // 4D
};
static_assert(sizeof(bhkSpringActionCinfo) == 0x50, "the allocation size the wrapper requests");

class bhkSpringAction : public bhkBinaryAction
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkSpringActionCinfo* a_info);  // compared: 0x10c11a0
};

class hkpSpringAction : public hkpBinaryAction
{
public:
    hkpSpringAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData);  // callee at 0xba3420

    void Functionba3510(const hkVector4& a_arg1, const hkVector4& a_arg2);  // callee at 0xba3510

    void SetUnk70(float a_value) { unk70 = a_value; }
    void SetUnk74(float a_value) { unk74 = a_value; }
    void SetUnk78(float a_value) { unk78 = a_value; }

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    float     unk40[4];  // 40
    hkVector4 unk50;     // 50
    hkVector4 unk60;     // 60
    float     unk70;     // 70
    float     unk74;     // 74
    float     unk78;     // 78
    bool      unk7C;     // 7C
    bool      unk7D;     // 7D
};
static_assert(sizeof(hkpSpringAction) == 0x80, "the allocation size the wrapper requests");
